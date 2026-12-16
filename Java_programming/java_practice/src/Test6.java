public class Test6 {
    public static void main(String[] args) {
        int pass=0;
        String[] str = {
                "user2026",
                "admin",
                "CodeMaster"
        };

        for(String n:str){
            System.out.println(n);
            System.out.println(n.length());
            if(7<=n.length()){
                System.out.println("길이 조건 통과");
                pass++;
            }
            else
                System.out.println("길이 조건 미통과");

            System.out.println(n.toUpperCase());
            System.out.println(n.toLowerCase());
            System.out.println(n.charAt(0));
            System.out.println(n.charAt(n.length()-1));

        }
        System.out.println(pass);
    }
}
