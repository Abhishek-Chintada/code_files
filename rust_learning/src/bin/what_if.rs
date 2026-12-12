use rand::Rng;

fn main() {
    println!("<sop>");
    let mut number = String::new();
    std::io::stdin()
        .read_line(&mut number)
        .expect("Unable to read line !");
    let mut number: i32 = number.trim().parse().expect("Unable to parse shit !");
    number = number % rand::thread_rng().gen_range(1..=100);
    if number > 5 {
        println!("number is greater than 5");
    } else if number < 5 {
        println!("number is less than 5");
    } else {
        println!("this never outputs !"); // just for fun
    }
    println!("value of number : {}", number);
    println!("<eop>");
}
