class java_cmd_open {

    public static void main(String[] args) {

        // try {
        // Runtime.getRuntime().exec(new String[] { "cmd", "/k", "Start" });
        // } catch (Exception e) {
        // System.out.println("Error in cmd..");
        // e.printStackTrace();
        // }

        try {
            Runtime.getRuntime().exec("cmd /c start cmd.exe /k \"dir && ping localhost\"");
        } catch (Exception e) {
            System.out.println("error: ");
            e.printStackTrace();
        }
    }
}