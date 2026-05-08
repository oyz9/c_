//
// Created by oyz on 2022/5/22.
//

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <string.h>
#include <dirent.h>
#include <cstring>
//struct dirent
//{
//    ino_t d_ino; //d_ino 此目录进入点的inode
//    off_t d_off; //d_off 目录文件开头至此目录进入点的位移
//    signed short int d_reclen; //d_reclen _name 的长度, 不包含NULL 字符
//    unsigned char d_type; //d_type d_name 所指的文件类型 d_name 文件名
//    char d_name[256];
//};


int filelevel1 = 0, filelevel2 = 0;
char DIRNAME1[256],  DIRNAME2[256];

void my_error(const char *strerr)
{
    perror(strerr);
    exit(1);
}
void findfile(char fileName1[], char direntName1[], char direntName2[])
{
    char command[512] = "diff ";
    DIR *p_dir = NULL;
    struct dirent *p_dirent = NULL;
    p_dir = opendir(direntName2);
    if(p_dir == NULL)
    {
        my_error("opendir error");
    }
    while((p_dirent = readdir(p_dir)) != NULL)
    {
        char *backupDirName = NULL;
        if(p_dirent->d_name[0] == '.')continue;
        int i;
        if(p_dirent->d_type == DT_DIR)
        {
            int curDirentNameLen = strlen(direntName2) + 1;
            backupDirName = (char *)malloc(curDirentNameLen);
            memset(backupDirName, 0, curDirentNameLen);
            memcpy(backupDirName, direntName2, curDirentNameLen);
            strcat(direntName2, "/");
            strcat(direntName2, p_dirent->d_name);
            findfile(fileName1, direntName1, direntName2);
            memcpy(direntName2, backupDirName, curDirentNameLen);
            free(backupDirName);
            backupDirName = NULL;
        }
        else if(!strcmp(fileName1, p_dirent->d_name))
        {
            char FileDirName[256];
            strcpy(FileDirName, direntName2);
            int curDirentNameLen = strlen(direntName2) + 1;
            backupDirName = (char *)malloc(curDirentNameLen);
            memset(backupDirName, 0, curDirentNameLen);
            memcpy(backupDirName, FileDirName, curDirentNameLen);
            strcat(FileDirName, "/");
            strcat(FileDirName, p_dirent->d_name);
            strcat(command, direntName1);
            strcat(command, " ");
            strcat(command, FileDirName);
            printf("%s%s\n", p_dirent->d_name,"文件相同，比较：");
            system(command);
        }
    }
    closedir(p_dir);
}
void comparefile(char direntName1[], char direntName2[])
{
    char command[512];
    DIR *p_dir = NULL;
    struct dirent *p_dirent = NULL;
    p_dir = opendir(direntName1);
    if(p_dir == NULL)
    {
        my_error("opendir error");
    }
    while((p_dirent = readdir(p_dir)) != NULL)
    {
        char *backupDirName = NULL;
        if(p_dirent->d_name[0] == '.')
        {
            continue;
        }
        int i;
        if(p_dirent->d_type == DT_DIR)
        {
            int curDirentNameLen = strlen(direntName1) + 1;
            backupDirName = (char *)malloc(curDirentNameLen);
            memset(backupDirName, 0, curDirentNameLen);
            memcpy(backupDirName, direntName1, curDirentNameLen);
            strcat(direntName1, "/");
            strcat(direntName1, p_dirent->d_name);
            comparefile(direntName1, direntName2);
            memcpy(direntName1, backupDirName, curDirentNameLen);
            free(backupDirName);
            backupDirName = NULL;
        }
        else
        {
            char FileDirName[256];
            strcpy(FileDirName, direntName1);
            int curDirentNameLen = strlen(direntName1) + 1;
            backupDirName = (char *)malloc(curDirentNameLen);
            memset(backupDirName, 0, curDirentNameLen);
            memcpy(backupDirName, FileDirName, curDirentNameLen);
            strcat(FileDirName, "/");
            strcat(FileDirName, p_dirent->d_name);
            findfile(p_dirent->d_name, FileDirName, direntName2);
        }
    }
    closedir(p_dir);

}
void PrintDirentStruct(char direntName[], int level)
{
    DIR *p_dir = NULL;
    struct dirent *p_dirent = NULL;
    p_dir = opendir(direntName);
    if(p_dir == NULL)
    {
        my_error("opendir error");
    }
    while((p_dirent = readdir(p_dir)) != NULL)
    {
        char *backupDirName = NULL;
        if(p_dirent->d_name[0] == '.')
        {
            continue;
        }
        int i;
        for(i = 0; i < level; i++)
        {
            printf("│");
            printf("     ");
        }
        printf("├─── ");
        printf("%s\n", p_dirent->d_name);
        //如果目录项仍是一个目录的话，进入目录
        if(p_dirent->d_type == DT_DIR)
        {
            int curDirentNameLen = strlen(direntName) + 1;
            backupDirName = (char *)malloc(curDirentNameLen);
            memset(backupDirName, 0, curDirentNameLen);
            memcpy(backupDirName, direntName, curDirentNameLen);
            strcat(direntName, "/");
            strcat(direntName, p_dirent->d_name);
            level += 1;
            PrintDirentStruct(direntName, level);
            memcpy(direntName, backupDirName, curDirentNameLen);
            free(backupDirName);
            backupDirName = NULL;
        }
    }
    closedir(p_dir);
}

//int main(int argc,char *argv[])
int main()
{
    //strcpy(DIRNAME1,argv[1]);
    //strcpy(DIRNAME2,argv[2]);
    memset(DIRNAME1, 0, sizeof(DIRNAME1));
    memset(DIRNAME2, 0, sizeof(DIRNAME2));
    scanf("%s%s", DIRNAME1, DIRNAME2);
    printf("%s\n", "第一个目录：");
    PrintDirentStruct(DIRNAME1, filelevel1);
    printf("\n");
    printf("%s\n", "第二个目录：");
    PrintDirentStruct(DIRNAME2, filelevel2);
    if(filelevel1 == filelevel2)printf("\n两个目录文件结构相同\n");
    comparefile(DIRNAME1, DIRNAME2);
    return 0;
}


//实现一个“difftree”命令，其功能是比较两个目录下的文件结构和文件信息。当在命令行方式下执行“difftree <dir1> <dir2>”命令时，能够比较目录dir1和 目录dir2是否具有相同的结构，对相同的部分，进一步比较相同文件名的文件内容。列出比较的文件系统结构图
