#include "calcul.h"

unsigned int a_check=0,m_check=0,d_check=0;
char flag_fin='F';

int main_t(int a,int b,char *choix)
{
if ((a_check)&&(m_check)&&(d_check)) flag_fin='T';
switch (*choix)
  {	
  case 'A' :
  case 'a' : a_check=1;
 			if ((a_check)&&(m_check)&&(d_check)) flag_fin='T';
  	       return(addi(a,b));
	case 'M' :
	case 'm' : m_check=1;
   			  if ((a_check)&&(m_check)&&(d_check)) flag_fin='T';
		     	  return(multi(a,b));
	case 'D' :
	case 'd' : d_check=1;
   			  if ((a_check)&&(m_check)&&(d_check)) flag_fin='T';
		        return(divi(a,b));
	default : return(0);
	}
}


