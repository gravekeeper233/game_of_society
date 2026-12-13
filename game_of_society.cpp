#include<bits/stdc++.h>
using namespace std;
int n,m;
struct community
{	
	struct wut
	{
		int mif;
		int wif;
		int work()
		{
			return mif*wif;	
		} 
	};
	vector<wut> v;
	void wcy(queue<int> task)
	{
		int sum1=0,sum2=0;
		vector<wut> t(v);
		for(int i=0;i<v.size();i++)
		{
			int ran=rand()%t.size();
			ran=rand()%t.size();
			v[i]=t[an];
			t.erase(t.begin()+ran-1);
		}

		unordered_map<int,int> teamn;
		int i=0,j=1;
		while (!task.empty()&&i<v.size())
		{
			while(task.front()>0)
			{
				task.front()-=v[i].work();
				teamn[i]=j;
			}
			task.pop();
			j++;
		}
		while(!task.empty())
		{
			sum1+=task.front();
			task.pop();
		}
		
		vector<int> team;
		for(int i=1;i<v.size();i++)
		{
			if(teamn[i]!=teamn[i-1]&&teamn[i]!=0)
			{
				int cnt=0;
				for(int j=0;j<team.size();j++)
				{
					for(int t=j+1;t<team.size();t++)
					{
						sum2+=v[team[j]].work();
						cnt+=v[team[j]].mif;
					}
				}
				for(int j=0;j<=team.size();j++)
				{
					v[team[j]].wif+=(cnt/team.size()-2);
				}
				team.clear();
			}
			team.push_back(i);
		}
		
		sum1+=sum2;
		if(1.0*sum2/sum1>0.85)
		{
			int l=v.size();
			for(int i=1;i<=(1.0*sum2/sum1-0.85)*l;i++)
			{
				v.push_back({rand()%5+1,rand()%5+1});
			}
		}
		else
		{
			for(int i=1;i<=(0.85-1.0*sum2/sum1)*l;i++)
			{
				v.pop_back();
			}
		}
	}
};
int main()
{
	return 0;
}
