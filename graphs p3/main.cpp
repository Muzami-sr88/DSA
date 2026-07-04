#include <iostream>
#include <queue>
#include <vector>
#include <list>
using namespace std;

//cycle detection directed graphs


class Graph
{
    int v;
    list<int>* l;
    bool isundirect;

public:

    Graph(int v,bool isundirect=true)
    {
        this->v=v;

        l=new list<int>[v];
        this->isundirect=isundirect;
    }

    void addedge(int u,int v)
    {

        l[u].push_back(v);

        if(isundirect)
        {
            l[v].push_back(u);
        }

    }

    void prints()
    {

        for(int u=0; u<v; u++)
        {

            list<int>neigbours=l[u];
            cout<<u<<" : ";
            for(int v:neigbours)
            {

                cout<<v<<" ";
            }

            cout<<endl;
        }
    }

    bool undirCycleHelper(int src,int par,vector<bool> &vec)
    {
        vec[src]=true;
        list<int> neigbours=l[src];

        for(int v:neigbours)
        {
            if(!vec[v])
            {
                if(undirCycleHelper(v,src,vec))
                {
                    return true;
                }

            }
            else
            {
                if(v!=par)
                {
                    return true;
                }
            }
        }

        return false;
    }


    bool isCycleUndir()
    {
        vector<bool> vec(v,false);
        return undirCycleHelper(0,-1,vec);
    }

    bool dircyclehelper(int src,vector<bool> &vis,vector<bool> &recpath)
    {
        vis[src]=true;
        recpath[src]=true;

        list<int> neighbours=l[src];

        for(int v:neighbours)
        {

            if(!vis[v])
            {
                if(dircyclehelper(v,vis,recpath))
                {
                    return true;
                }
            }
            else
            {
                if(vis[v])
                {
                    return true;
                }
            }
        }

        vis[src]=false;
        return false;
    }




    bool isCycledir()
    {
        vector<bool> vis(v,false);
        vector<bool> recpath(v,false);

        for(int i=0; i<v; i++)
        {
            if(!vis[i])
            {
                if(dircyclehelper(i,vis,recpath))
                {
                    return true;
                }
            }
        }

        return false;
    }

    /*
        bool isbiparite()
        {
            queue<int>q;
            vector<bool> vis(v,false);
            vector<int> color(v,-1);

            q.push(0);
            color[0]=0;
            vis[0]=0;

            while(q.size()>0)
            {
                int curr=q.front();
                q.pop();
                list<int> neigbours=l[curr];

                for(int b:neigbours)
                {
                    if(!vis[b])
                    {
                        vis[b]=true;
                        color[b]=!color[curr];
                        q.push(b);
                    }
                    else
                    {
                        if(color[b]==color[curr])
                        {
                            return false;
                        }
                    }
                }
            }

            return true;
        }*/



    bool isbiparite()
    {
        if(v%2!=0)
        {
            return false;
        }

        queue<int>q;

        vector<int> color(v,-1);

        q.push(0);
        color[0]=0;



        while(q.size()>0)
        {

            int curr=q.front();

            q.pop();
            list<int> neigbours=l[curr];

            for(int b:neigbours)
            {
                if(color[b]==-1)
                {
                    color[b]=!color[curr];
                    q.push(b);
                }
                else
                {
                    if(color[b]==color[curr])
                    {
                        return false;
                    }
                }
            }
        }

        return true;
    }


};


int main()
{
    // int v=5;
//Graph graph(v,false);

    /*  graph.addedge(0,1);
      graph.addedge(0,2);
      graph.addedge(0,3);
      graph.addedge(1,2);
      graph.addedge(3,4);
    */

    // graph.addedge(1,0);
    //graph.addedge(0,2);
    //graph.addedge(2,3);
    //graph.addedge(3,0);

    // cout<<graph.isCycledir()<<endl;



    // biparite graph

    Graph graph(5);

    graph.addedge(0,1);
    graph.addedge(0,2);
    graph.addedge(1,3);
    graph.addedge(2,3);
    //graph.addedge(0,3);

    cout<<graph.isbiparite()<<endl;
    // graph.prints();
    return 0;
}
