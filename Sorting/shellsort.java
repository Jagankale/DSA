import java.util.Scanner;
public class shellsort
{
	public static void display(int arr[],int n)
	{
		//int n = arr.length();

		for(int i = 0; i < n; i++)
		{
			System.out.print(arr[i]+" ");
		}
		System.out.println();
	}

	int shellsort(int arr[], int n)
	{
		//int n = arr.length();

		for(int gap = n / 2; gap > 0; gap /= 2 )
		{
			for(int i = gap; i < n; i++)
			{
				int temp = arr[i];
				int j;
				for(j = i; j >= gap && arr[j - gap] > temp; j -= gap)
					 arr[j] = arr[j - gap];
				arr[j] = temp;
			}
		}
		return 0;
	}

	public static void main(String args[])
	{
		int n;
		Scanner sc = new Scanner(System.in);
		shellsort ss = new shellsort();

		System.out.println("How many Elements in array");
		 n = sc.nextInt();
		int arr[] = new int[n];

		for(int i = 0; i < n; i++)
		{
			System.out.println("Enter "+(i+1)+" :- ");
		    arr[i] = sc.nextInt();
		}

		System.out.print("Array before sorting:- ");
		ss.display(arr, n);

		System.out.print("\nArray after Sorting:- ");
		ss.shellsort(arr,n);
		ss.display(arr,n);
	}
}