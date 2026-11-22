int** generate(int numRows, int* returnSize, int** returnColumnSizes) {


        int **arr = malloc(numRows * sizeof(int*));
        *returnColumnSizes = malloc(numRows * sizeof(int));

        for(int i=0; i<numRows; i++)
        {
            arr[i]=malloc((i+1) * sizeof(int));
            (*returnColumnSizes)[i] = i + 1;
        }
        for(int i=0; i<numRows; i++)
        {
            for(int j=0; j<i+1; j++)
            {
                    if(i == j || j == 0)
                {
                    arr[i][j] = 1;
                }
                else
                {
                    arr[i][j]=arr[i-1][j-1]+arr[i-1][j];
                }
            }
        }

        *returnSize=numRows;
        returnColumnSizes=arr;
        return arr;
}     