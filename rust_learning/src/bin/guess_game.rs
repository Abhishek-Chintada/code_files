use rand::Rng;

fn main() {
    let secret = rand::thread_rng().gen_range(1..=100);
    println!("Secret : {secret}");
    loop {
        let mut guess = String::new();
        println!("Enter a guess number btw 1 & 100 : ");
        std::io::stdin()
            .read_line(&mut guess)
            .expect("Failed to read input !");
        let guess: u32 = match guess.trim().parse() {
            Ok(num) => num,
            Err(_) => continue,
        };
        match guess.cmp(&secret) {
            std::cmp::Ordering::Less => println!("Too Small Guess !"),
            std::cmp::Ordering::Equal => {
                println!("Correct Guess !");
                break;
            }
            std::cmp::Ordering::Greater => println!("Too Large Guess !"),
        }
    }
}
