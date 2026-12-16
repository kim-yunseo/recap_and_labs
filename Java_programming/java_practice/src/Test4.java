public class Test4 {
    public static void main(String[] args) {
        String[] pass = {"pass2026","java","Admin123"};
        int all = 0;
        for (String s: pass) {
            boolean num = false;
            System.out.println("비밀번호: " + s);
            System.out.println("비밀번호 길이: " + s.length());
            if (s.length() >= 6)
                System.out.println("길이 조건 통과");
            else
                System.out.println("길이 조건 미통과");
            if (s.contains("pass"))
                System.out.println("문자열 조건 통과");
            else
                System.out.println("문자열 조건 미통과");
            System.out.println("대문자 변환: " + s.toUpperCase());
            System.out.println("소문자 변환: " + s.toLowerCase());
            System.out.println("첫 번째 문자: " + s.charAt(0));
            System.out.println("마지막 번째 문자: " + s.charAt(s.length() - 1));
            for (int i = 0; i < s.length(); i++) {
                char c = s.charAt(i);
                if (Character.isDigit(c)) {
                    num = true;
                    break;
                }
            }
            if (num) {
                System.out.println("숫자 포함\n");
            } else
                System.out.println("숫자 미포함\n");

            if (s.length() > 5 && num) {
                all++;
            }
        }
        System.out.println("최종 통과 비밀번호 수: " + all);
    }

}
