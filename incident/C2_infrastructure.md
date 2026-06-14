# C2 infrastructure — 45.94.47.149

Passive OSINT only (registry/RDAP, ASN, geo). The live C2 was **not** contacted from the
victim identity, to avoid re-announcing the host or leaking the investigator IP.

## Hosting

| Field | Value |
|---|---|
| IP | `45.94.47.149` |
| Geo | Helsinki, Uusimaa, Finland (FI) |
| ASN | AS207461 — Hosting Industry Limited |
| Netblock | `45.94.47.0/24` — `Finland-ISP`, `ASSIGNED PA` |
| Maintainer | `sc-rapidseedbox-1-mnt` |
| Admin / Tech | Rapid Seedbox (`YA57494-RIPE`) |
| Abuse-c | `AR39295-RIPE` → `ip@rapidseedbox.com`, `admin@rapidseedbox.com` |
| Reverse DNS | none (SERVFAIL) |
| Public IOC reports (exact IP) | none found at time of writing |

**Assessment:** C2 runs on a VPS rented from **RapidSeedbox**. AS207461 (Hosting Industry Ltd)
appears on spam/abuse blacklists, but RapidSeedbox does process abuse requests — a takedown
request has a reasonable chance of success.

## Endpoints (from the binary)

- `POST http://45.94.47.149/api/join/`  — registration; server returns the bot identifiers
- `GET  http://45.94.47.149/api/tasks/<bot_id>` — task polling (verbs: `pong`, `execute;`, `repeat;`, `delete;`)

## Identifier provenance (corrected)

`bot_id` (`~/.id`, 16 bytes) and `bot_username` (`~/.username`, 32 bytes) are **server-assigned**
opaque tokens returned by `/api/join/` — standard Base64, high entropy, no embedded plaintext.

`/dev/urandom` is **not** used for these. It only seeds (with `steady_clock::now()`) the
MT19937-64 PRNG in the global ctor `sub_100005594`; that PRNG is consumed **solely** by the
anti-analysis routine `sub_100001280` (junk strings + randomized `sleep`).

## Reporting / next steps

1. **Abuse report** to `ip@rapidseedbox.com` (CC `admin@rapidseedbox.com`) with the SHA-256,
   C2 URLs, install date, and `INCIDENT_REPORT.txt`. Request takedown + preservation of logs.
2. **Threat-intel submissions:** abuse.ch URLhaus (the `http://45.94.47.149/api/...` URLs) and
   ThreatFox (IP + malware tag), VirusTotal, AbuseIPDB. As of writing the exact IP has no public
   reports — submitting helps the wider community.
3. **Liveness check (optional, do safely):** never query `/api/tasks/<your bot_id>` — that
   re-registers your host as active. If you want to know whether the panel is still up, fetch a
   neutral path (e.g. `/`) from a throwaway/VPN egress, or let URLhaus fetch it for you.
