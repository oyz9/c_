#ifndef _STATION_H_
#define _STATION_H_
class station
{
private:
  char *pName;
  static int total_tickets_GZ_BJ;
  static int total_tickets_GZ_SH;
public:

  station(const char *name);
  ~station();
  static int return_total_tickets();
  void sale_of_tickets();
  static void set_total_tickets_GZ_BJ(int number);
  static void set_total_tickets_GZ_SH(int number);
};


#endif