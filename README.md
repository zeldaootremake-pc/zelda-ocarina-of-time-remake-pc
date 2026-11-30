# zelda-ocarina-of-time-remake-pc

Zone-by-zone frametime and local dump verification reference for user-owned Switch 2 *Ocarina of Time* remake cartridges (`.nup` / extracted `romfs`).

<img width="739" height="415" alt="images1" src="https://github.com/user-attachments/assets/4c90d5c5-a3e9-4ca4-9c00-db86b37bf4fb" />
<img width="553" height="553" alt="images2" src="https://github.com/user-attachments/assets/8012d6a2-1d61-4ad2-aa06-7a0b466078c7" />

*Great Deku Tree interior frametime baseline*

---

### Dungeon & Interior Pacing

Enclosed zones such as the Great Deku Tree stabilize immediately once initial room pipelines compile, avoiding texture eviction on 4GB–8GB GPUs.

<img width="739" height="415" alt="images3" src="https://github.com/user-attachments/assets/630726b5-ba08-4821-9ab5-1626b6b02670" />
<img width="739" height="415" alt="images5" src="https://github.com/user-attachments/assets/383cba85-8072-4b3c-8a00-0d1f5750e378" />

---

### Hyrule Field & Castle Town Warmup

Open-world transitions settle smoothly after persistent disk shader caching warms; keep all cartridge dumps strictly offline with zero bundled Nintendo files.
<img width="738" height="416" alt="images6" src="https://github.com/user-attachments/assets/df4c0e99-5d2e-495c-8a05-aee3180c52d9" />

---

### Local Dump Check (`src/dump_verify.cpp`)

Compile the lightweight C++20 checker (`CMakeLists.txt`) to verify `.nup` or `romfs/` + `exefs/` directory structure before launch.

