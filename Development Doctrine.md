# **Development Doctrine: Audio-to-MIDI Neural Interface**

## **Architectural Mandate**

* **Core Strategy:** Zero-Commit Overhead. Every response must provide production-ready, turn-key solutions.  
* **Engine Logic:** High-performance, reactive state management using React hooks. Avoid external charting libraries; utilize native SVG for all visualizations to maintain zero-dependency compliance and high performance in constrained environments (Acode/Termux).  
* **Aesthetic System:** Dark Elegance. High-contrast, low-noise interface. Use the zinc palette with amber accents for status signaling.  
* **Environment Compliance:** Optimized for mobile-first execution. Aggressive edge caching (Cloudflare compatible). Minimalist CSS via Tailwind utility classes.  
* **Telemetry Protocol:** All UI elements must function as visual telemetry (Spectral Flux, Confidence Matrix, Stem Progress).

## **Technical Constraints**

* **Performance:** Native SVG rendering only. No heavy charting libraries.  
* **State Flow:** Single-source-of-truth state machine (STAGES).  
* **Deployment:** Zero-budget execution. Ensure code is compatible with Cloudflare Pages/Workers environments.  
* **Interaction:** Touch-optimized UI. No alert() or confirm(). Use transient status overlays.  
* **Code Style:** Compact, high-density logic. Explicit error handling within standard control flow. No verbose explanatory comments; prioritize self-documenting code.

## **Development Workflow**

1. **Direct Injection:** Provide complete, functional code in a single file per artifact.  
2. **System Architect Posture:** No hand-holding. Focus on robustness, concurrency, and performance.  
3. **Safety/Compliance:** Open-source only. No paid APIs or proprietary database services. Use local session state for logic.  
4. **Iterative Refinement:** If code breaks, optimize for memory efficiency and render loop stability.