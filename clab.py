
import json
import urllib.request

BASE_URL = "https://raw.githubusercontent.com/arunvc1729-droid/C-Lab-Library/main"

def get_data(url):
    request = urllib.request.Request(
        url,
        headers={"User-Agent": "CLab-Library"}
    )
    with urllib.request.urlopen(request, timeout=20) as response:
        return response.read().decode("utf-8")

def main():
    try:
        data = json.loads(get_data(BASE_URL + "/programs.json"))
        programs = data["programs"]

        while True:
            print("\n" + "=" * 35)
            print("       MY C LAB LIBRARY")
            print("=" * 35)

            for i, program in enumerate(programs, 1):
                print(f"{i}. {program['name']}")

            print("0. Exit")

            choice = input("\nSelect program: ").strip()

            if choice == "0":
                print("Goodbye!")
                break

            if not choice.isdigit() or not 1 <= int(choice) <= len(programs):
                print("Invalid choice!")
                continue

            program = programs[int(choice) - 1]
            filename = program["file"]

            if "/" in filename or "\\" in filename or filename in (".", ".."):
                print("Invalid filename in program list!")
                continue

            url = BASE_URL + "/programs/" + filename

            try:
                source = get_data(url)
                print("\n" + "=" * 50)
                print(program["name"])
                print("=" * 50)
                print(source)
                print("=" * 50)
                input("\nPress Enter to return to menu...")

            except Exception as error:
                print("Could not load program:", error)

    except Exception as error:
        print("Unable to connect to C Lab Library:", error)

if __name__ == "__main__":
    main()

