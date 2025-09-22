//这受手搓求根小数的方法有感而发，用cpp尝试
#include<iostream>
using namespace std;
string goal;long long xiaoshu;
int main(){
    printf("请输入你想开根的数字喵:");
    cin>>goal;
    printf("请输入你要保留小数后几位:");
    scanf("%lld",&xiaoshu);
    xiaoshu*=2;
    long long len=goal.length();
    bool isdigit=true;long long zhengshu=0;long long xshu=0;
    for (int i=0;i<=len-1;++i){
        if (goal[i]=='.'){
            isdigit=false;break;
        }
        if (isdigit==true){
            zhengshu++;
        }
        else if (isdigit==false&&goal[i]!='.'){
            xshu++;
        }
    }
    if (xshu<xiaoshu){
        goal+='.';
        for (int i=1;i<=xiaoshu-xshu;++i){
            goal+='0';
        }
    }
    if (zhengshu%2==1){
        string a=goal;
        goal="0";goal+=a;
        zhengshu++;
    }
    long long zhi=0;string yushu="";string chushu="";
    for (int i=1;i<=zhengshu/2;++i){
        yushu+=goal[zhi++];
        yushu+=goal[zhi++];
        int l_yushu=yushu.length();
        int l_chushu=chushu.size()+2;
        int a[l_yushu+2]={0},b[l_chushu+3]={0};
        for (int j=0;j<l_yushu;++j)a[l_yushu-j]=yushu[j]-'0';
        for (int j=1;j<=10;++j){
            for (int j=l_chushu;j>=2;--j){
                if (l_chushu==j)b[j]=0;
                else b[j]=chushu[l_chushu-j-1]-'0';
            }
            b[1]=j;
            int pd=0;//pd=0意为这此时刚好，等于1意为要增加1，等于2意为已经超了要减1
            for (int k=1;k<=l_chushu-1;++k){
                b[k]*=j;
                b[k+1]+=b[k]/10;
                b[k]%=10;
            }
            if (l_chushu-1>l_yushu){
                pd=2;
            }
            else{
                if (l_chushu-1==l_yushu&&b[l_chushu]!=0)pd=2;
                else{
                    for (int k=l_yushu;k>=1;--k){
                        if (b[k]<a[k]){
                            pd=1;break;
                        }
                        else if (b[k]>a[k]){
                            pd=2;break;
                        }
                    }
                }
            }
            if (pd==0){
                b[1]=j;
                cout<<j;
                break;
            }
            else if(pd==2){
                b[1]=j-1;
                cout<<j-1;
                break;
            }
        }
        for (int j=l_chushu;j>=2;--j){
            if (l_chushu==j)b[j]=0;
            else b[j]=chushu[l_chushu-j-1]-'0';
        }
        int tihuan=b[1];
        for (int k=1;k<=l_chushu-1;++k){
            b[k]*=tihuan;
            b[k+1]+=b[k]/10;
            b[k]%=10;
        }
        for (int k=l_yushu;k>=1;--k){
            if (a[k]>=b[k])a[k]-=b[k];
            else {
                a[k+1]--;a[k]=a[k]+10-b[k];
            }
        }  
        while (a[l_yushu]==0)l_yushu--;
        yushu="";
        for (int k=1;k<=l_yushu;++k){
            yushu+=a[l_yushu-k+1]+'0';
        }
        for (int j=l_chushu;j>=2;--j){
            if (l_chushu==j)b[j]=0;
            else b[j]=chushu[l_chushu-j-1]-'0';
        }
        b[1]=tihuan+tihuan;
        for (int k=1;k<=l_chushu-1;++k){
            b[k+1]+=b[k]/10;
            b[k]%=10;
        }
        while (b[l_chushu]==0)l_chushu--;
        chushu="";
        for (int k=l_chushu;k>=1;--k){
            chushu+=b[k]+'0';
        }
    }
    if (xiaoshu!=0){
        cout<<".";zhi++;
        for (int i=1;i<=xiaoshu/2;++i){
            yushu+=goal[zhi++];
            yushu+=goal[zhi++];
            int l_yushu=yushu.length();
            int l_chushu=chushu.size()+2;
            int a[l_yushu+2]={0},b[l_chushu+3]={0};
            for (int j=0;j<l_yushu;++j)a[l_yushu-j]=yushu[j]-'0';
            for (int j=1;j<=10;++j){
                for (int j=l_chushu;j>=2;--j){
                    if (l_chushu==j)b[j]=0;
                    else b[j]=chushu[l_chushu-j-1]-'0';
                }
                b[1]=j;
                int pd=0;//pd=0意为这此时刚好，等于1意为要增加1，等于2意为已经超了要减1
                for (int k=1;k<=l_chushu-1;++k){
                    b[k]*=j;
                }
                for (int k=1;k<=l_chushu-1;++k){
                    b[k+1]+=b[k]/10;
                    b[k]%=10;
                }
                if (l_chushu-1>l_yushu){
                    pd=2;
                }
                else{
                    if (l_chushu-1==l_yushu&&b[l_chushu]!=0){pd=2;}
                    else{
                        for (int k=l_yushu;k>=1;--k){
                            if (b[k]<a[k]){
                                pd=1;break;
                            }
                            else if (b[k]>a[k]){
                                pd=2;break;
                            }
                        }
                    }
                }
                if (pd==0){
                    b[1]=j;
                    cout<<j;
                    break;
                }
                else if(pd==2){
                    b[1]=j-1;
                    cout<<j-1;
                    break;
                }
            }
            for (int j=l_chushu;j>=2;--j){
                if (l_chushu==j)b[j]=0;
                else b[j]=chushu[l_chushu-j-1]-'0';
            }
            int tihuan=b[1];
            for (int k=1;k<=l_chushu-1;++k){
                b[k]*=tihuan;
            }
            for (int k=1;k<=l_chushu-1;++k){
                b[k+1]+=b[k]/10;
                b[k]%=10;
            }
            for (int k=l_yushu;k>=1;--k){
                if (a[k]>=b[k])a[k]-=b[k];
                else {
                    a[k+1]--;a[k]=a[k]+10-b[k];
                }
            }  
            while (a[l_yushu]==0)l_yushu--;
            yushu="";
            for (int k=1;k<=l_yushu;++k){
                yushu+=a[l_yushu-k+1]+'0';
            }
            for (int j=l_chushu;j>=2;--j){
                if (l_chushu==j)b[j]=0;
                else b[j]=chushu[l_chushu-j-1]-'0';
            }
            b[1]=tihuan+tihuan;
            for (int k=1;k<=l_chushu-1;++k){
                b[k+1]+=b[k]/10;
                b[k]%=10;
            }
            while (b[l_chushu]==0)l_chushu--;
            chushu="";
            for (int k=l_chushu;k>=1;--k){
                chushu+=b[k]+'0';
            }
        }
    }else{
        return 0;
    }
    return 0;
}