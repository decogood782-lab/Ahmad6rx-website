<!DOCTYPE html>
<html lang="fa" dir="rtl">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Ahmad6rx | ارائه اشتراک‌های اختصاصی و پرسرعت V2Ray</title>
    <!-- FontAwesome for icons -->
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.4.0/css/all.min.css">
    <!-- Google Vazirmatn Font -->
    <link href="https://fonts.googleapis.com/css2?family=Vazirmatn:wght@300;400;500;700;900&display=swap" rel="stylesheet">
    
    <style>
        /* ==================== CSS VARIABLES & RESET ==================== */
        :root {
            --bg-primary: #0b0f19;
            --bg-secondary: #111827;
            --bg-card: rgba(30, 41, 59, 0.7);
            --border-color: rgba(255, 255, 255, 0.1);
            --primary: #6366f1;
            --primary-hover: #4f46e5;
            --secondary: #ec4899;
            --success: #10b981;
            --text-main: #f8fafc;
            --text-muted: #94a3b8;
            --radius-lg: 16px;
            --radius-md: 12px;
            --transition: all 0.3s cubic-bezier(0.4, 0, 0.2, 1);
        }

        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
            font-family: 'Vazirmatn', sans-serif;
            scroll-behavior: smooth;
        }

        body {
            background-color: var(--bg-primary);
            color: var(--text-main);
            line-height: 1.6;
            overflow-x: hidden;
        }

        a { text-decoration: none; color: inherit; }
        ul { list-style: none; }

        /* ==================== UTILITY CLASSES ==================== */
        .container {
            width: 90%;
            max-width: 1200px;
            margin: 0 auto;
        }

        .btn {
            display: inline-flex;
            align-items: center;
            justify-content: center;
            gap: 8px;
            padding: 12px 24px;
            border-radius: var(--radius-md);
            font-weight: 700;
            cursor: pointer;
            transition: var(--transition);
            border: none;
            outline: none;
        }

        .btn-primary {
            background: linear-gradient(135deg, var(--primary), var(--secondary));
            color: #fff;
            box-shadow: 0 4px 20px rgba(99, 102, 241, 0.4);
        }

        .btn-primary:hover {
            transform: translateY(-2px);
            box-shadow: 0 6px 25px rgba(99, 102, 241, 0.6);
        }

        .btn-outline {
            background: rgba(255, 255, 255, 0.05);
            color: var(--text-main);
            border: 1px solid var(--border-color);
        }

        .btn-outline:hover {
            background: rgba(255, 255, 255, 0.1);
            border-color: var(--primary);
        }

        .section-title {
            text-align: center;
            margin-bottom: 48px;
        }

        .section-title h2 {
            font-size: 2rem;
            font-weight: 900;
            background: linear-gradient(to right, #fff, var(--text-muted));
            -webkit-background-clip: text;
            -webkit-text-fill-color: transparent;
        }

        .section-title p {
            color: var(--text-muted);
            margin-top: 8px;
        }

        .glass-card {
            background: var(--bg-card);
            backdrop-filter: blur(12px);
            -webkit-backdrop-filter: blur(12px);
            border: 1px solid var(--border-color);
            border-radius: var(--radius-lg);
            padding: 24px;
        }

        /* ==================== HEADER & NAVBAR ==================== */
        header {
            position: fixed;
            top: 0;
            left: 0;
            right: 0;
            z-index: 1000;
            background: rgba(11, 15, 25, 0.85);
            backdrop-filter: blur(10px);
            border-bottom: 1px solid var(--border-color);
        } 
        .navbar {
            display: flex;
            align-items: center;
            justify-content: space-between;
            height: 80px;
        }

        .logo {
            font-size: 1.5rem;
            font-weight: 900;
            display: flex;
            align-items: center;
            gap: 10px;
            color: #fff;
        }

        .logo span { color: var(--primary); }

        .nav-links {
            display: flex;
            gap: 28px;
        }

        .nav-links a {
            color: var(--text-muted);
            font-weight: 500;
            transition: var(--transition);
        }

        .nav-links a:hover {
            color: var(--primary);
        }

        .nav-actions {
            display: flex;
            gap: 12px;
        }

        .menu-toggle {
            display: none;
            font-size: 1.5rem;
            cursor: pointer;
        }

        /* ==================== HERO SECTION ==================== */
        .hero {
            padding: 160px 0 100px;
            position: relative;
            overflow: hidden;
        }

        .hero::before {
            content: '';
            position: absolute;
            top: -20%;
            right: 50%;
            transform: translateX(50%);
            width: 500px;
            height: 500px;
            background: radial-gradient(circle, rgba(99, 102, 241, 0.15) 0%, transparent 70%);
            z-index: -1;
        }

        .hero-grid {
            display: grid;
            grid-template-columns: 1.2fr 0.8fr;
            gap: 40px;
            align-items: center;
        }

        .hero-text h1 {
            font-size: 2.8rem;
            font-weight: 900;
            line-height: 1.3;
            margin-bottom: 20px;
        }

        .hero-text p {
            font-size: 1.1rem;
            color: var(--text-muted);
            margin-bottom: 32px;
        }

        .hero-badges {
            display: flex;
            gap: 16px;
            margin-bottom: 28px;
            flex-wrap: wrap;
        }

        .badge {
            background: rgba(16, 185, 129, 0.1);
            color: var(--success);
            border: 1px solid rgba(16, 185, 129, 0.2);
            padding: 6px 14px;
            border-radius: 20px;
            font-size: 0.85rem;
            display: flex;
            align-items: center;
            gap: 6px;
        }

        .status-dot {
            width: 8px;
            height: 8px;
            background-color: var(--success);
            border-radius: 50%;
            box-shadow: 0 0 10px var(--success);
            animation: pulse 2s infinite;
        }

        @keyframes pulse {
            0% { opacity: 1; }
            50% { opacity: 0.4; }
            100% { opacity: 1; }
        }

        .server-card {
            display: flex;
            flex-direction: column;
            gap: 16px;
        }

        .stat-box {
            display: flex;
            justify-content: space-between;
            align-items: center;
            padding: 12px 16px;
            background: rgba(255, 255, 255, 0.03);
            border-radius: var(--radius-md);
            border: 1px solid rgba(255, 255, 255, 0.05);
        }

        /* ==================== PRICING SECTION ==================== */
        .pricing { padding: 80px 0; }

        .pricing-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(280px, 1fr));
            gap: 24px;
        }

        .price-card {
            position: relative;
            transition: var(--transition);
            display: flex;
            flex-direction: column;
            justify-content: space-between;
        }

        .price-card.popular {
            border-color: var(--primary);
            box-shadow: 0 0 30px rgba(99, 102, 241, 0.2);
        }
        .popular-tag {
            position: absolute;
            top: -12px;
            left: 50%;
            transform: translateX(-50%);
            background: linear-gradient(135deg, var(--primary), var(--secondary));
            color: #fff;
            padding: 4px 16px;
            border-radius: 12px;
            font-size: 0.75rem;
            font-weight: 700;
        }

        .price-header { margin-bottom: 20px; text-align: center; }
        .price-header h3 { font-size: 1.3rem; margin-bottom: 8px; }
        .price-amount { font-size: 2.2rem; font-weight: 900; color: #fff; }
        .price-amount span { font-size: 0.9rem; color: var(--text-muted); font-weight: 400; }

        .price-features {
            margin: 24px 0;
            display: flex;
            flex-direction: column;
            gap: 12px;
        }

        .price-features li {
            display: flex;
            align-items: center;
            gap: 10px;
            color: var(--text-muted);
            font-size: 0.95rem;
        }

        .price-features li i { color: var(--success); }

        /* ==================== DASHBOARD SECTION ==================== */
        .dashboard { padding: 80px 0; background: var(--bg-secondary); }

        .dash-card {
            display: grid;
            grid-template-columns: 1fr 1fr;
            gap: 32px;
        }

        .usage-progress {
            height: 10px;
            background: rgba(255, 255, 255, 0.1);
            border-radius: 5px;
            overflow: hidden;
            margin: 12px 0;
        }

        .progress-bar {
            height: 100%;
            width: 65%;
            background: linear-gradient(90deg, var(--primary), var(--secondary));
            border-radius: 5px;
        }

        .sub-link-box {
            display: flex;
            gap: 8px;
            margin-top: 16px;
        }

        .sub-link-input {
            flex: 1;
            background: rgba(0, 0, 0, 0.3);
            border: 1px solid var(--border-color);
            border-radius: var(--radius-md);
            padding: 10px 14px;
            color: var(--text-muted);
            direction: ltr;
            font-size: 0.85rem;
        }

        /* ==================== GUIDES SECTION ==================== */
        .guides { padding: 80px 0; }

        .guide-tabs {
            display: flex;
            justify-content: center;
            gap: 12px;
            margin-bottom: 32px;
            flex-wrap: wrap;
        }

        .tab-btn {
            padding: 10px 20px;
            border-radius: var(--radius-md);
            background: rgba(255, 255, 255, 0.03);
            border: 1px solid var(--border-color);
            color: var(--text-muted);
            cursor: pointer;
            transition: var(--transition);
        }

        .tab-btn.active, .tab-btn:hover {
            background: var(--primary);
            color: #fff;
            border-color: var(--primary);
        }

        .guide-content { display: none; }
        .guide-content.active { display: block; }

        .step-list {
            display: flex;
            flex-direction: column;
            gap: 16px;
        }

        .step-item {
            display: flex;
            gap: 16px;
            align-items: flex-start;
        }

        .step-num {
            background: var(--primary);
            color: #fff;
            width: 32px;
            height: 32px;
            border-radius: 50%;
            display: flex;
            align-items: center;
            justify-content: center;
            font-weight: 700;
            flex-shrink: 0;
        }

        /* ==================== FAQ SECTION ==================== */
        .faq { padding: 80px 0; background: var(--bg-secondary); }

        .faq-accordion {
            max-width: 800px;
            margin: 0 auto;
            display: flex;
            flex-direction: column;
            gap: 16px;
        }
        .faq-item {
            border: 1px solid var(--border-color);
            border-radius: var(--radius-md);
            overflow: hidden;
            background: var(--bg-card);
        }

        .faq-question {
            padding: 18px 24px;
            display: flex;
            justify-content: space-between;
            align-items: center;
            cursor: pointer;
            font-weight: 700;
        }

        .faq-answer {
            padding: 0 24px;
            max-height: 0;
            overflow: hidden;
            transition: max-height 0.3s ease, padding 0.3s ease;
            color: var(--text-muted);
            border-top: 1px solid transparent;
        }

        .faq-item.active .faq-answer {
            padding: 16px 24px 24px;
            max-height: 200px;
            border-top-color: var(--border-color);
        }

        .faq-item.active .faq-question i {
            transform: rotate(180deg);
        }

        /* ==================== MODAL ==================== */
        .modal {
            position: fixed;
            top: 0;
            left: 0;
            right: 0;
            bottom: 0;
            background: rgba(0, 0, 0, 0.8);
            backdrop-filter: blur(8px);
            z-index: 2000;
            display: flex;
            align-items: center;
            justify-content: center;
            opacity: 0;
            pointer-events: none;
            transition: var(--transition);
        }

        .modal.active {
            opacity: 1;
            pointer-events: all;
        }

        .modal-body {
            width: 90%;
            max-width: 450px;
            position: relative;
        }

        .close-modal {
            position: absolute;
            top: 16px;
            left: 16px;
            cursor: pointer;
            font-size: 1.2rem;
            color: var(--text-muted);
        }

        .form-group {
            margin-bottom: 20px;
        }

        .form-group label {
            display: block;
            margin-bottom: 8px;
            font-size: 0.9rem;
            color: var(--text-muted);
        }

        .form-control {
            width: 100%;
            padding: 12px 16px;
            background: rgba(0, 0, 0, 0.3);
            border: 1px solid var(--border-color);
            border-radius: var(--radius-md);
            color: #fff;
            outline: none;
        }

        .form-control:focus {
            border-color: var(--primary);
        }

        /* ==================== FOOTER ==================== */
        footer {
            padding: 60px 0 30px;
            border-top: 1px solid var(--border-color);
            background: var(--bg-primary);
        }

        .footer-grid {
            display: grid;
            grid-template-columns: 2fr 1fr 1fr;
            gap: 40px;
            margin-bottom: 40px;
        }

        .footer-desc {
            color: var(--text-muted);
            margin-top: 16px;
            font-size: 0.95rem;
        }

        .footer-title {
            font-weight: 700;
            margin-bottom: 16px;
            color: #fff;
        }

        .footer-links {
            display: flex;
            flex-direction: column;
            gap: 10px;
        }

        .footer-links a {
            color: var(--text-muted);
            font-size: 0.9rem;
        }

        .footer-bottom {
            text-align: center;
            padding-top: 24px;
            border-top: 1px solid rgba(255, 255, 255, 0.05);
            color: var(--text-muted);
            font-size: 0.85rem;
        }

        /* ==================== RESPONSIVE DESIGN ==================== */
        @media (max-width: 992px) {
            .hero-grid, .dash-card { grid-template-columns: 1fr; }
            .footer-grid { grid-template-columns: 1fr; gap: 24px; }
        }
        @media (max-width: 768px) {
            .nav-links {
                position: fixed;
                top: 80px;
                right: -100%;
                width: 100%;
                height: calc(100vh - 80px);
                background: var(--bg-primary);
                flex-direction: column;
                align-items: center;
                padding-top: 40px;
                transition: var(--transition);
            }
            .nav-links.active { right: 0; }
            .menu-toggle { display: block; }
            .hero-text h1 { font-size: 2rem; }
        }
    </style>
</head>
<body>

    <!-- ==================== HEADER ==================== -->
    <header>
        <div class="container navbar">
            <a href="#" class="logo">
                <i class="fa-solid fa-bolt" style="color: var(--primary);"></i>
                Ahmad<span>6rx</span>
            </a>
            <ul class="nav-links" id="navLinks">
                <li><a href="#hero">صفحه اصلی</a></li>
                <li><a href="#pricing">اشتراک‌ها</a></li>
                <li><a href="#dashboard">پنل کاربری</a></li>
                <li><a href="#guides">راهنما</a></li>
                <li><a href="#faq">سوالات متداول</a></li>
            </ul>
            <div class="nav-actions">
                <button class="btn btn-outline" onclick="openModal('loginModal')">ورود</button>
                <button class="btn btn-primary" onclick="openModal('registerModal')">ثبت نام</button>
                <div class="menu-toggle" id="menuToggle"><i class="fa-solid fa-bars"></i></div>
            </div>
        </div>
    </header>

    <!-- ==================== HERO SECTION ==================== -->
    <section class="hero" id="hero">
        <div class="container hero-grid">
            <div class="hero-text">
                <div class="hero-badges">
                    <span class="badge"><div class="status-dot"></div> تمامی سرورها آنلاین (پینگ ۴۵ms)</span>
                    <span class="badge" style="color: var(--secondary); border-color: rgba(236,72,153,0.3); background: rgba(236,72,153,0.1);">
                        <i class="fa-solid fa-shield-halved"></i> آنتی‌فیلتر نسل جدید V2Ray
                    </span>
                </div>
                <h1>اینترنت آزاد، بدون افت سرعت و قطع‌ووصلی با Ahmad6rx</h1>
                <p>ارائه کانفیگ‌های اختصاصی VLESS / VMess / Trojan با پشتیبانی کامل از پروتکل‌های Reality و WebSocket جهت عبور هوشمند از محدودیت‌ها.</p>
                <div style="display: flex; gap: 16px; flex-wrap: wrap;">
                    <a href="#pricing" class="btn btn-primary"><i class="fa-solid fa-cart-shopping"></i> خرید اشتراک فوری</a>
                    <a href="#guides" class="btn btn-outline"><i class="fa-solid fa-circle-play"></i> آموزش اتصال سریع</a>
                </div>
            </div>
            
            <div class="glass-card server-card">
                <div style="display: flex; justify-content: space-between; align-items: center;">
                    <span style="font-weight: 700;"><i class="fa-solid fa-network-wired" style="color: var(--primary);"></i> وضعیت لحظه‌ای شبکه</span>
                    <span style="color: var(--success); font-size: 0.85rem;">۹۹.۹٪ Uptime</span>
                </div>
                <div class="stat-box">
                    <span>لوکیشن‌های فعال:</span>
                    <span style="font-weight: 700;">آلمان، فنلاند، هلند، انگلیس</span>
                </div>
                <div class="stat-box">
                    <span>سرعت متغیر شبکه:</span>
                    <span style="font-weight: 700; color: var(--success);">Up to 1 Gbps</span>
                </div>
                <div class="stat-box">
                    <span>پروتکل فعال:</span>
                    <span style="font-weight: 700; color: var(--secondary);">VLESS-Reality (XTLS)</span>
                </div>
            </div>
        </div>
    </section>
    <!-- ==================== PRICING SECTION ==================== -->
    <section class="pricing" id="pricing">
        <div class="container">
            <div class="section-title">
                <h2>پلن‌های اشتراک اقتصادی و اختصاصی</h2>
                <p>مناسب برای اینستاگرام، یوتیوب، وب‌گردی و گیمینگ با آی‌پی ثابت</p>
            </div>

            <div class="pricing-grid">
                <!-- Plan 1 -->
                <div class="glass-card price-card">
                    <div class="price-header">
                        <h3>اشتراک ۱ ماهه (اقتصادی)</h3>
                        <div class="price-amount">۳۰ <span>گیگابایت</span></div>
                        <div style="margin-top: 8px; color: var(--primary); font-weight: 700;">۹۰,۰۰۰ تومان</div>
                    </div>
                    <ul class="price-features">
                        <li><i class="fa-solid fa-check"></i> ۱ کاربر همزمان</li>
                        <li><i class="fa-solid fa-check"></i> آی‌پی اختصاصی تمیز</li>
                        <li><i class="fa-solid fa-check"></i> پشتیبانی از تمامی اپلیکیشن‌ها</li>
                        <li><i class="fa-solid fa-check"></i> مدت زمان ۳۰ روز</li>
                    </ul>
                    <button class="btn btn-outline" style="width: 100%;" onclick="buyPlan('اشتراک ۳۰ گیگ ۱ ماهه')">سفارش آنلاین</button>
                </div>

                <!-- Plan 2 (Popular) -->
                <div class="glass-card price-card popular">
                    <div class="popular-tag">پیشنهاد ویژه</div>
                    <div class="price-header">
                        <h3>اشتراک ۱ ماهه (پرطرفدار)</h3>
                        <div class="price-amount">۶۰ <span>گیگابایت</span></div>
                        <div style="margin-top: 8px; color: var(--primary); font-weight: 700;">۱۶۰,۰۰۰ تومان</div>
                    </div>
                    <ul class="price-features">
                        <li><i class="fa-solid fa-check"></i> ۲ کاربر همزمان</li>
                        <li><i class="fa-solid fa-check"></i> سرورهای ترافیک نامحدود گیم</li>
                        <li><i class="fa-solid fa-check"></i> پشتیبانی اولویت‌دار ۲۴/۷</li>
                        <li><i class="fa-solid fa-check"></i> تعویض آی‌پی در صورت افت کیفیت</li>
                    </ul>
                    <button class="btn btn-primary" style="width: 100%;" onclick="buyPlan('اشتراک ۶۰ گیگ ۱ ماهه')">سفارش آنلاین</button>
                </div>

                <!-- Plan 3 -->
                <div class="glass-card price-card">
                    <div class="price-header">
                        <h3>اشتراک ۲ ماهه (حرفه‌ای)</h3>
                        <div class="price-amount">۱۰۰ <span>گیگابایت</span></div>
                        <div style="margin-top: 8px; color: var(--primary); font-weight: 700;">۲۵۰,۰۰۰ تومان</div>
                    </div>
                    <ul class="price-features">
                        <li><i class="fa-solid fa-check"></i> ۳ کاربر همزمان</li>
                        <li><i class="fa-solid fa-check"></i> بدون محدودیت سرعت</li>
                        <li><i class="fa-solid fa-check"></i> اتصال هوشمند خودکار</li>
                        <li><i class="fa-solid fa-check"></i> مدت زمان ۶۰ روز</li>
                    </ul>
                    <button class="btn btn-outline" style="width: 100%;" onclick="buyPlan('اشتراک ۱۰۰ گیگ ۲ ماهه')">سفارش آنلاین</button>
                </div>
            </div>
        </div>
    </section>

    <!-- ==================== DASHBOARD SECTION ==================== -->
    <section class="dashboard" id="dashboard">
        <div class="container">
            <div class="section-title">
                <h2>پیش‌نمایش پنل مدیریت اشتراک</h2>
                <p>در پنل اختصاصی Ahmad6rx حجم و زمان باقی‌مانده را به‌صورت آنلاین کنترل کنید</p>
            </div>
            <div class="glass-card dash-card">
                <div>
                    <div style="display: flex; justify-content: space-between; margin-bottom: 8px;">
                        <span>مصرف حجم: ۳۲.۵ GB از ۵۰ GB</span>
                        <span style="color: var(--secondary);">۶۵٪ استفاده شده</span>
                    </div>
                    <div class="usage-progress">
                        <div class="progress-bar"></div>
                    </div>
                    
                    <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 16px; margin-top: 24px;">
                        <div class="stat-box">
                            <div>
                                <small style="color: var(--text-muted);">زمان باقی‌مانده:</small>
                                <div style="font-weight: 700; font-size: 1.1rem;">۱۸ روز</div>
                            </div>
                        </div>
                        <div class="stat-box">
                            <div>
                                <small style="color: var(--text-muted);">وضعیت سرویس:</small>
                                <div style="font-weight: 700; color: var(--success); font-size: 1.1rem;">فعال</div>
                            </div>
                        </div>
                    </div>
                </div>

                <div>
                    <label style="font-size: 0.9rem; color: var(--text-muted);">لینک هوشمند اشتراک (Subscription URL):</label>
                    <div class="sub-link-box">
                        <input type="text" class="sub-link-input" readonly value="https://sub.ahmad6rx.site/v2ray/sub?id=demo_user_token_9832" id="subInput">
                        <button class="btn btn-primary" onclick="copySubLink()"><i class="fa-solid fa-copy"></i> کپی</button>
                    </div>
                    <p style="font-size: 0.8rem; color: var(--text-muted); margin-top: 10px;">
                        <i class="fa-solid fa-circle-info"></i> این لینک را در برنامه‌های v2rayNG، Shadowrocket یا Nekobox وارد کنید تا آخرین سرورها بروزرسانی شوند.
                    </p>
                </div>
            </div>
        </div>
    </section>

    <!-- ==================== GUIDES SECTION ==================== -->
    <section class="guides" id="guides">
        <div class="container">
            <div class="section-title">
                <h2>راهنمای اتصال آسان</h2>
                <p>آموزش راه‌اندازی سریع در تمامی دستگاه‌ها</p>
            </div>

            <div class="guide-tabs">
                <button class="tab-btn active" onclick="switchTab('android')"><i class="fa-brands fa-android"></i> اندروید (v2rayNG)</button>
                <button class="tab-btn" onclick="switchTab('ios')"><i class="fa-brands fa-apple"></i> آیفون (Shadowrocket / Stash)</button>
                <button class="tab-btn" onclick="switchTab('windows')"><i class="fa-brands fa-windows"></i> ویندوز (v2rayN)</button>
            </div>

            <!-- Android Guide -->
            <div class="glass-card guide-content active" id="android">
                <div class="step-list">
                    <div class="step-item">
                        <div class="step-num">۱</div>
                        <div>
                            <h4>دانلود و نصب نرم‌افزار</h4>
                            <p style="color: var(--text-muted);">برنامه v2rayNG را از گوگل پلی یا گیت‌هاب دانلود و نصب کنید.</p>
                        </div>
                    </div>
                    <div class="step-item">
                        <div class="step-num">۲</div>
                        <div>
                            <h4>کپی کردن لینک اشتراک</h4>
                            <p style="color: var(--text-muted);">لینک اختصاصی دریافت شده از پنل کاربری را کپی کنید.</p>
                        </div>
                    </div>
                    <div class="step-item">
                        <div class="step-num">۳</div>
                        <div>
                            <h4>افزودن به برنامه و اتصال</h4>
                            <p style="color: var(--text-muted);">در برنامه روی گزینه + بزنید، گزینه "Import config from Clipboard" را انتخاب کرده و دکمه اتصال را بفشارید.</p>
                        </div>
                    </div>
                </div>
            </div>

            <!-- iOS Guide -->
            <div class="glass-card guide-content" id="ios">
                <div class="step-list">
                    <div class="step-item">
                        <div class="step-num">۱</div>
                        <div>
                            <h4>نصب برنامه Shadowrocket یا Streisand</h4>
                            <p style="color: var(--text-muted);">یکی از نرم‌افزارهای فوق را از اپ استور دریافت کنید.</p>
                        </div>
                    </div>
                    <div class="step-item">
                        <div class="step-num">۲</div>
                        <div>
                            <h4>وارد کردن Sub URL</h4>
                            <p style="color: var(--text-muted);">لینک اشتراک خود را در بخش Subscriptions اضافه کرده و Update کنید.</p>
                        </div>
                    </div>
                </div>
            </div>

            <!-- Windows Guide -->
            <div class="glass-card guide-content" id="windows">
                <div class="step-list">
                    <div class="step-item">
                        <div class="step-num">۱</div>
                        <div>
                            <h4>دانلود برنامه v2rayN</h4>
                            <p style="color: var(--text-muted);">آخرین نسخه v2rayN-Core را دانلود کرده و فایل زیپ را استخراج کنید.</p>
                        </div>
                    </div>
                    <div class="step-item">
                        <div class="step-num">۲</div>
                        <div>
                            <h4>تنظیم ساب‌اسکریپشن</h4>
                            <p style="color: var(--text-muted);">در منوی Subscription setting لینک خود را چسبانده و Update subscription را بزنید.</p>
                        </div>
                    </div>
                </div>
            </div>
        </div>
    </section>

    <!-- ==================== FAQ SECTION ==================== -->
    <section class="faq" id="faq">
        <div class="container">
            <div class="section-title">
                <h2>سوالات متداول</h2>
                <p>پاسخ به سوالاتی که ممکن است داشته باشید</p>
            </div>

            <div class="faq-accordion">
                <div class="faq-item">
                    <div class="faq-question">
                        <span>آیا این سرویس‌ها روی همه‌ی اپراتورها (همراه اول، ایرانسل، مخابرات) کار می‌کنند؟</span>
                        <i class="fa-solid fa-chevron-down"></i>
                    </div>
                    <div class="faq-answer">
                        بله، کانفیگ‌های Ahmad6rx با پروتکل‌های مدرن VLESS-Reality و جابه‌جایی هوشمند پورتی طراحی شده‌اند تا روی تمامی اپراتورهای همراه و خانگی بالاترین سرعت را ارائه دهند.
                    </div>
                </div>

                <div class="faq-item">
                    <div class="faq-question">
                        <span>آیا امکان تست رایگان قبل از خرید وجود دارد؟</span>
                        <i class="fa-solid fa-chevron-down"></i>
                    </div>
                    <div class="faq-answer">
                        بله، می‌توانید از طریق پشتیبانی تلگرام درخواست تست رایگان ۱ ساعته کنید تا از کیفیت و پینگ سرورها اطمینان حاصل کنید.
                    </div>
                </div>
                <div class="faq-item">
                    <div class="faq-question">
                        <span>در صورت اتمام حجم یا زمان چه اتفاقی می‌افتد؟</span>
                        <i class="fa-solid fa-chevron-down"></i>
                    </div>
                    <div class="faq-answer">
                        می‌توانید به راحتی از طریق پنل کاربری اشتراک خود را تمدید کنید؛ نیازی به تغییر کانفیگ در نرم‌افزار نخواهد بود و لینک شما به‌صورت خودکار شارژ می‌شود.
                    </div>
                </div>
            </div>
        </div>
    </section>

    <!-- ==================== MODALS ==================== -->
    <!-- Login Modal -->
    <div class="modal" id="loginModal">
        <div class="glass-card modal-body">
            <i class="fa-solid fa-xmark close-modal" onclick="closeModal('loginModal')"></i>
            <h3 style="margin-bottom: 20px; text-align: center;">ورود به پنل کاربری</h3>
            <form onsubmit="event.preventDefault(); alert('ورود موقت انجام شد!'); closeModal('loginModal');">
                <div class="form-group">
                    <label>نام کاربری یا ایمیل:</label>
                    <input type="text" class="form-control" required placeholder="مثال: user123">
                </div>
                <div class="form-group">
                    <label>رمز عبور:</label>
                    <input type="password" class="form-control" required placeholder="••••••••">
                </div>
                <button type="submit" class="btn btn-primary" style="width: 100%;">ورود به حساب</button>
            </form>
        </div>
    </div>

    <!-- Register Modal -->
    <div class="modal" id="registerModal">
        <div class="glass-card modal-body">
            <i class="fa-solid fa-xmark close-modal" onclick="closeModal('registerModal')"></i>
            <h3 style="margin-bottom: 20px; text-align: center;">ثبت نام حساب جدید</h3>
            <form onsubmit="event.preventDefault(); alert('ثبت نام موفقیت‌آمیز بود!'); closeModal('registerModal');">
                <div class="form-group">
                    <label>نام و نام خانوادگی:</label>
                    <input type="text" class="form-control" required placeholder="احمد حسینی">
                </div>
                <div class="form-group">
                    <label>شماره موبایل / آیدی تلگرام:</label>
                    <input type="text" class="form-control" required placeholder="09123456789">
                </div>
                <div class="form-group">
                    <label>رمز عبور:</label>
                    <input type="password" class="form-control" required placeholder="••••••••">
                </div>
                <button type="submit" class="btn btn-primary" style="width: 100%;">ایجاد حساب کاربری</button>
            </form>
        </div>
    </div>

    <!-- Purchase Modal -->
    <div class="modal" id="buyModal">
        <div class="glass-card modal-body">
            <i class="fa-solid fa-xmark close-modal" onclick="closeModal('buyModal')"></i>
            <h3 style="margin-bottom: 12px; text-align: center;">تکمیل سفارش</h3>
            <p id="selectedPlanText" style="text-align: center; color: var(--primary); font-weight: 700; margin-bottom: 20px;"></p>
            <form onsubmit="event.preventDefault(); alert('سفارش شما ثبت شد! در حال انتقال به درگاه/پشتیبانی...'); closeModal('buyModal');">
                <div class="form-group">
                    <label>شماره تماس جهت تحویل اشتراک:</label>
                    <input type="text" class="form-control" required placeholder="09123456789">
                </div>
                <div class="form-group">
                    <label>روش پرداخت:</label>
                    <select class="form-control">
                        <option>درگاه آنلاین کارت به کارت / شتاب</option>
                        <option>پرداخت با ارز دیجیتال (USDT / TRX)</option>
                    </select>
                </div>
                <button type="submit" class="btn btn-primary" style="width: 100%;">پرداخت و دریافت آنی</button>
            </form>
        </div>
    </div>

    <!-- ==================== FOOTER ==================== -->
    <footer>
        <div class="container footer-grid">
            <div>
                <a href="#" class="logo">
                    <i class="fa-solid fa-bolt" style="color: var(--primary);"></i>
                    Ahmad<span>6rx</span>
                </a>
                <p class="footer-desc">تامین‌کننده اشتراک‌های اختصاصی و پرسرعت V2Ray با ضمانت عدم قطعی و پشتیبانی دائمی تا آخرین روز و آخرین گیگابایت اشتراک شما.</p>
            </div>
            <div>
                <div class="footer-title">دسترسی سریع</div>
                <div class="footer-links">
                    <a href="#hero">صفحه اصلی</a>
                    <a href="#pricing">تعرفه‌ها</a>
                    <a href="#guides">آموزش متصل شدن</a>
                    <a href="#faq">سوالات متداول</a>
                </div>
            </div>
            <div>
                <div class="footer-title">ارتباط با پشتیبانی</div>
                <div class="footer-links">
                    <a href="https://t.me" target="_blank"><i class="fa-brands fa-telegram" style="color: var(--primary);"></i> تلگرام: @Ahmad6rx_Support</a>
                    <a href="#"><i class="fa-solid fa-envelope"></i> ایمیل: support@ahmad6rx.site</a>
                    <span style="font-size: 0.85rem; color: var(--success);"><i class="fa-solid fa-clock"></i> پاسخگویی ۲۴ ساعته</span>
                </div>
            </div>
        </div>
        <div class="container footer-bottom">
            <p>© ۲۰۲۶ Ahmad6rx - تمامی حقوق محفوظ است.</p>
        </div>
    </footer>

    <!-- ==================== JAVASCRIPT ==================== -->
    <script>
        // Mobile Navigation Toggle
        const menuToggle = document.getElementById('menuToggle');
        const navLinks = document.getElementById('navLinks');

        menuToggle.addEventListener('click', () => {
            navLinks.classList.toggle('active');
        });

        // Close Mobile Menu on link click
        document.querySelectorAll('.nav-links a').forEach(link => {
            link.addEventListener('click', () => {
                navLinks.classList.remove('active');
            });
        });

        // Modals Controller
        function openModal(id) {
            document.getElementById(id).classList.add('active');
        }

        function closeModal(id) {
            document.getElementById(id).classList.remove('active');
        }

        function buyPlan(planName) {
            document.getElementById('selectedPlanText').innerText = planName;
            openModal('buyModal');
        }

        // Tab Switcher for Guides
        function switchTab(tabId) {
            document.querySelectorAll('.tab-btn').forEach(btn => btn.classList.remove('active'));
            document.querySelectorAll('.guide-content').forEach(content => content.classList.remove('active'));

            event.currentTarget.classList.add('active');
            document.getElementById(tabId).classList.add('active');
        }

        // Accordion for FAQ
        document.querySelectorAll('.faq-question').forEach(item => {
            item.addEventListener('click', () => {
                const parent = item.parentElement;
                parent.classList.toggle('active');
            });
        });

        // Copy Subscription Link
        function copySubLink() {
            const input = document.getElementById('subInput');
            input.select();
            input.setSelectionRange(0, 99999);
            navigator.clipboard.writeText(input.value);
            alert('لینک اشتراک اختصاصی با موفقیت کپی شد!');
        }
    </script>
</body>
</html>
