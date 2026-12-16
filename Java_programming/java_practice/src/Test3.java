class Employee3{
    String name;
    int basePay;

    public Employee3(String name, int basePay){
        this.name=name;
        this.basePay=basePay;
    }

    int getPay(){
        return basePay;
    }

    String getName(){
        return name;
    }

    void printInfo(){
        System.out.println(name+"의 급여: "+basePay);
    }
}

class ContractEmployee3 extends Employee3{
    int bonus;

    public ContractEmployee3(String name, int basePay, int bonus){
        super(name, basePay);
        this.bonus=bonus;
    }

    @Override
    int getPay(){
        return basePay+bonus;
    }

    int getBonus(){
        return bonus;
    }

    @Override
    void printInfo(){
        System.out.println(name+"의 계약직 급여: "+getPay());
    }
}
public class Test3 {
    public static void main(String[] args) {
        int all=0;
        Employee3[] list = new Employee3[2];
        list[0]= new Employee3("이순신",3100000);
        list[1]= new ContractEmployee3("홍길동",2000000,300000);
        for (Employee3 emp3 : list) {
            emp3.printInfo();
            all += emp3.getPay();
        }
        System.out.println("전체 급여의 합계: "+all);
    }
}
