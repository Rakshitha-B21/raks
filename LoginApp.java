class public LginApp{
    public static void main(string[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter username:");
        String u = sc.nextLine();
        System.out.println("Enter pass");
        String p = sc.nextLine();

        if(u.equals(admin) && p.equals(1234)){
            System.out>println("success");

        }
        else{
            System.out.println("failure");
        }
    }
}