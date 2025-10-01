#include<iostream>
#include<cstring>
#include<queue>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<map>
#include<vector>
#include<stack>
#include<sstream>
#include<set>
#include<time.h>
#include<stdlib.h>
#include<unordered_map>
#define ll long long
#define ull unsigned long long
#define eps 1e-10
#define INF 1e9
#define delta 0.996
#define T 3000
#define pi acos(-1.0)
#define ld long double
const ll mod1=1e9+7;
const ll mod2=998244353;
const int maxn=5e4+10;
const ll inf=1e18L;
using namespace std;
typedef pair<int,int>Pii;
typedef pair<__int128,int>P;
vector<char>v;
string a;
int check(char x)
{
	if(x<='z'&&x>='a')return 1;
	if(x<='Z'&&x>='A')return 1;
	if(x<='9'&&x>='0')return 1;
	return 0;
}
int main()
{
	while(getline(cin,a))
	{
		int len=(int)a.size();
		int flag=0;
		int i=0;
		while(a[i]==' '){
			v.push_back(' ');
			i++;
		}
		for(i;i<len;i++)
		{
			if(a[i]==' ')
			{
				if(i!=0&&i!=len-1&&check(a[i-1])&&check(a[i+1]))
				{
					v.push_back(' ');
					flag=1;
				}
				else a[i]=a[i-1];
			}
			else if(i<len-1&&a[i]=='/'&&a[i+1]=='/')break;
			else
			{
				v.push_back(a[i]);
				flag=1;
			}
		}
		if(flag==1)v.push_back('\n');
	}
	int siz=(int)v.size();
	for(int i=0;i<siz;i++)
		cout<<v[i];
	return 0;
}
