#include<stdio.h>

int VoteAnalysis(int vote[],int *candidate)
{
	int HighestVote=vote[0];
	
	for(int i = 0; i < 5 ; i++)
	{
		if(vote[i] > HighestVote)
		{	
			HighestVote = vote[i];
			*candidate = i +1;
		}
	}
return HighestVote;
}

int main(void)
{
	int vote[] ={ 1200 , 1800 , 2300 , 900 , 1500};
	int candidate=  0;

	int Highest= VoteAnalysis(vote,&candidate);
	printf("Candidate %d wins with %d votes",candidate , Highest);

return 0;
}


