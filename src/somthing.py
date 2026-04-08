import tkinter as tk
import os

# --- CONFIGURATION ---
UNLOCK_KEY = "1234" # Change as needed
HEADER_COLOR = "#ff0000" # Bright Red
TEXT_COLOR = "#00ff00" # Lime Green
BG_COLOR = "black"

def check_bypass(event=None):
    if entry.get() == UNLOCK_KEY:
        root.destroy()
    else:
        # Update status on failure
        label_status.config(text="[ INVALID KEY ]", fg="red")
        entry.delete(0, tk.END)

# --- CREATE THE UI ---
root = tk.Tk()
root.title("JARVIS SECURED UTILITY")
root.attributes('-fullscreen', True)
root.attributes('-topmost', True)
root.configure(bg=BG_COLOR)

# Disable the close 'X' button
root.protocol("WM_DELETE_WINDOW", lambda: None)

# --- RETRO HACKER AESTHETICS ---
# 1. Main Header
tk.Label(root, text="[ ACCESS RESTRICTED HAHAHAHA ]", font=("Courier New", 50, "bold"), 
         fg=HEADER_COLOR, bg=BG_COLOR).pack(pady=(150, 20))

# 2. Sub-header
tk.Label(root, text="YOUR SYSTEM IS HACKED, CRY NOW", font=("Courier New", 25), 
         fg=TEXT_COLOR, bg=BG_COLOR).pack(pady=10)

# 3. Instruction Label
label_status = tk.Label(root, text="Input Bypass Key:", font=("Courier New", 14), 
                        fg=TEXT_COLOR, bg=BG_COLOR)
label_status.pack(pady=(60, 10))

# 4. Input Field (Styled)
entry = tk.Entry(root, show="*", font=("Courier New", 24), justify='center', 
                 insertbackground=TEXT_COLOR, # Cursor color
                 fg=TEXT_COLOR, bg="#111", # Darker entry background
                 bd=2, # Border depth
                 highlightthickness=2, highlightbackground=TEXT_COLOR) # Retro border
entry.pack()
entry.focus_set()

# 5. The "Bypass" Button
tk.Button(root, text="UNLOCK", command=check_bypass, font=("Courier New", 14), 
          bg=BG_COLOR, fg=TEXT_COLOR, activebackground=TEXT_COLOR, # Green hover
          activeforeground=BG_COLOR, # Black text on hover
          bd=1, highlightthickness=0).pack(pady=50)

# --- Bind Enter key ---
root.bind('<Return>', check_bypass)

# Start the display
root.mainloop()