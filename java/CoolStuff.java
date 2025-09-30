import java.io.IOException;

class CoolStuff {
    public static void main(String[] args) {
        try {
            String command = "C:\\Program Files\\Google\\Chrome\\Application\\chrome.exe";
            String virus = "D:\\education\\safe_virus.bat";
            Runtime run = Runtime.getRuntime();
            Process proc = run.exec(command);
            Process pra = run.exec("cmd /c start cmd.exe");
        } catch (IOException e) {
            e.printStackTrace();
        }
    }
}