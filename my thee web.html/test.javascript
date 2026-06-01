<script>
    const form = document.querySelector("form");
    const email = document.getElementById("email");
    const password = document.getElementById("password");

    form.addEventListener("submit", function (e) {
        e.preventDefault(); // បញ្ឈប់ submit មុន

        // Email validation
        if (email.value.trim() === "") {
            alert("❌ Please enter your email");
            email.focus();
            return;
        }

        // Password validation
        if (password.value.trim() === "") {
            alert("❌ Please enter your password");
            password.focus();
            return;
        }

        // Password length check
        if (password.value.length < 6) {
            alert("❌ Password must be at least 6 characters");
            password.focus();
            return;
        }

        // Success
        alert("✅ Login successful!");
        
        // Submit form (optional)
        // form.submit();
    });
</script>
