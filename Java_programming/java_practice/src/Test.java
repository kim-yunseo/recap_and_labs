class Employee{
    String name;
    int salary;

    public Employee(String name, int salary){
        this.name=name;
        this.salary=salary;
    }

    public void PrintInfo(){
        System.out.println("사원명: "+name+", 급여: "+salary);
    }
}
public class Test {
    public static void main(String[] args) {
        Employee emp = new Employee("홍길동", 3000000);
        emp.PrintInfo();
    }
}
