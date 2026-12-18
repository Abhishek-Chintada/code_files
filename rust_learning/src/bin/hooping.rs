fn main() {
    let mut counter = 0;
    let mut user_input = String::new();
    println!("Enter an input : ");
    std::io::stdin()
        .read_line(&mut user_input)
        .expect("Unable to read line !");
    let mut user_input: i32 = user_input.trim().parse().expect("Unable to parse !");
    if user_input < 10 {
        println!("input is too small.");
        return;
    }
    'counting_up: loop {
        counter += 1;
        println!("counter : {} ; user_input : {};", counter, user_input);
        loop {
            if user_input < 10 {
                println!("inner loop broke first.");
                break;
            } else if counter > 100 {
                println!("outer loop broke first.");
                break 'counting_up;
            }
            user_input -= 1;
        }
        if counter == 100 {
            println!("the outer loop broke last.");
            break 'counting_up;
        }
    }

    let a = [1, 3, 7, 12, 6];
    let mut index = 0;
    for element in a {
        println!("a[{}] = {}", index, element);
        index += 1;
    }

    for x in (1..100).rev() {
        println!("{} ", x);
    }
}
