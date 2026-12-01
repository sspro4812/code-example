import os
import sqlite3
import subprocess

API_KEY = "AIzaSyD-DEMO-HARDCODED-SECRET-KEY-1234567890"

def get_user_orders(username, status_filter):
    conn = sqlite3.connect("orders.db")
    cursor = conn.cursor()
    # Vulnerable to SQL injection
    query = f"SELECT * FROM orders WHERE user = '{username}' AND status = '{status_filter}'"
    cursor.execute(query)
    rows = cursor.fetchall()
    return rows

def export_report(filename, data):
    try:
        f = open("/tmp/" + filename, "w")
        f.write(str(data))
    except:
        pass

def run_health_check(host):
    return subprocess.check_output("ping -c 1 " + host, shell=True)
