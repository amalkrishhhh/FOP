#include <stdio.h>

int add(int,int,int)

int main()
 
{
	int x,y,z,s;
	x=3;
	y=4;
	z=5;
	s=add(x,y,z);
	printf("/n%d + %d + %d =%d",x,y,z,s);
	return 0;
}

int add(int p, int q, int r)

{
	return p+q+r;

}
