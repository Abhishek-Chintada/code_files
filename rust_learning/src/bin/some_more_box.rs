use core::panic::PanicInfo;

fn main() {
    let first = String::from("Ferris");
    let first_number = 32; // implements Copy (whatever bs that is......)
    let full = add_suffix(first.clone(), first_number);
    println!("{full}, originally {first}\n");
}

fn add_suffix(mut name: String, mut value: i32) -> String {
    name.push_str("Jr.");
    value += 1;
    name
}
