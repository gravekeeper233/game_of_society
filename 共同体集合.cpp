#include<world>
using namespace earth;
struct communityset
{
	struct individual
	{
		int myinfrmtin;
		int workinfrmtin;
		void work()
		{
			
		}
		void work(individual x)
		{
			swap(workinfrmtin,x.workinfrmtin);
		}
	};
	vector<individual> v;
	int ecologicalniche
	{
		return world.ecologicalniche(v);
	}
	void workcycle()
	{
		v.erase(v.begin());
		vector<individual> t(v);
		for(int i=0;i<v.size();i++)
		{
			int ran=rand()%t.size();
			while (ran!=i)
			{
				ran=rand()%t.size();
				v[i]=t[an];
			}
		}
		v.push_back({rand()%100,rand()%100});

		map<int, int> mp;
		int i=0,j=1;
		while (!task.empty()&&i<v.size())
		{
			while(task.front()>0)
			{
				task.front()-=v[i].workinfrmtin;
				mp[i]=j;
			}
			task.pop();
			j++;
		}

		vector<int> team;
		team.push_back(0);
		for (int i=1;i<v.size();i++)
		{
			if (mp[i] != mp[i-1])
			{
				for (int j = 0;j<team.size();j++)
				{
					for(int t=j+1;t<team.size();t++)
					{
						v[team[j]].work(v[team[t]]);
					}
				}
			}
			team.clear();
			team.push_back(i);
		}
	}
};
int main()
{
	return 0;
}
