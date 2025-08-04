import java.util.ArrayList;

public class msort {

   public static ArrayList<Integer> ans (int[] n,int[] m){
    ArrayList<Integer> ans = new ArrayList<>();

    


    int i=0; 
    int j=0;
    while(i<n.length && j<m.length){
        if(n[i]<m[j]){
            i++;
        }else if (m[j] <n[i]) {
          j++;  
        }else{
            ans.add(n[i]);
            i++;
            j++;
        }
    }
    return ans;
}

public static void  main(String[] args) {
    int [] n={1,2,2,3,3,4,4,5};
    int [] m={2,2,3,5,6,6,7};

    ArrayList<Integer>ans = new ArrayList<>();

   System.out.println("Intersection of array");

   int siddhi = 2;

    ArrayList<Integer> riddhi = new ArrayList<>();
    riddhi.add(siddhi);
    riddhi.add(5);
    riddhi.add(3);
    for(int i=0; i<riddhi.size(); i++) {

        System.out.println(riddhi.get(i));
    }
    for(int i=0;i<ans.size();i++){
    //System.out.println(ans.get(i)+ " ");
    System.out.println(ans);
    }
 }

}