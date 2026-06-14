void sub_100001280()
{
  unsigned __int64 v0; // x19
  unsigned __int64 v1; // x10
  unsigned __int64 v2; // x9
  __int64 v3; // x8
  unsigned __int64 v4; // x0
  std::string::size_type i; // x9
  unsigned __int64 v6; // x12
  unsigned __int64 v7; // x14
  unsigned __int64 v8; // x13
  std::string *v9; // x8
  int v10; // w8
  std::string *p_dst; // x10
  std::string *v12; // x9
  bool v13; // cc
  long double v14; // d9
  long double v15; // d0
  long double v16; // d0
  double v17; // d10
  double v18; // d10
  long double v19; // d0
  long double v20; // d0
  double v21; // d9
  double v22; // d10
  long double v23; // d0
  long double v24; // d0
  double v25; // d9
  double v26; // d10
  long double v27; // d0
  long double v28; // d0
  double v29; // d9
  double v30; // d10
  long double v31; // d0
  long double v32; // d0
  double v33; // d9
  double v34; // d10
  long double v35; // d0
  long double v36; // d0
  double v37; // d9
  double v38; // d9
  long double v39; // d0
  long double v40; // d0
  double v41; // d8
  long double v42; // d8
  bool v43; // cc
  char *v44; // x8
  std::string::value_type v45; // w10
  unsigned __int64 v47; // x10
  unsigned __int64 v48; // x13
  unsigned __int64 v49; // x11
  __int64 v50; // x9
  unsigned __int64 v51; // x9
  unsigned __int64 v52; // x10
  std::string::size_type v53; // x19
  std::string *v54; // x1
  std::string::size_type size; // x10
  std::string *v56; // x8
  signed __int64 v57; // x9
  bool v58; // zf
  std::string::size_type v59; // x8
  char v61; // w27
  signed __int64 v62; // x20
  char v63; // w20
  __int64 v64; // x11
  char *v65; // x9
  unsigned __int64 v66; // x9
  bool v67; // cc
  unsigned __int64 v68; // x10
  __int64 v69; // x10
  __int64 v70; // x12
  _BYTE *v71; // x10
  char v72; // w11
  char v73; // t1
  _BYTE *v74; // x13
  _BYTE *v75; // x14
  _BYTE *v76; // x12
  std::string::size_type v77; // x11
  std::string *v78; // x12
  std::string *v79; // x9
  std::string *v80; // x10
  char v81; // w11
  std::string *v82; // x1
  std::string::size_type v83; // x2
  __int64 v84; // x0
  __int64 v85; // x0
  unsigned __int64 v86; // x9
  unsigned __int64 v87; // x12
  unsigned __int64 v88; // x10
  __int64 v89; // x8
  std::chrono::duration<long long, std::ratio<1, 1000000000>>::rep v90; // x28
  std::chrono::duration<long long, std::ratio<1, 1000000000>>::rep v91; // x20
  __int64 v92; // x27
  std::string *v93; // x1
  std::string::size_type v94; // x2
  __int64 v95; // x0
  __int64 v96; // x0
  unsigned __int64 v97; // x9
  unsigned __int64 v98; // x12
  unsigned __int64 v99; // x10
  __int64 v100; // x8
  std::string *v101; // x1
  std::string::size_type v102; // x2
  __int64 v103; // x0
  __int64 v104; // x0
  unsigned __int64 v105; // x9
  unsigned __int64 v106; // x12
  unsigned __int64 v107; // x10
  __int64 v108; // x8
  int v109; // w9
  unsigned __int64 v110; // x8
  unsigned __int64 v111; // x12
  unsigned __int64 v112; // x11
  int v113; // w11
  unsigned __int64 v114; // x13
  unsigned __int64 v115; // x15
  unsigned __int64 v116; // x14
  unsigned __int64 v117; // x12
  unsigned __int64 v118; // x10
  std::chrono::duration<long long, std::ratio<1, 1000000000>>::rep v119; // x8
  std::string::size_type *v120; // x11
  __int128 *v121; // x12
  unsigned __int64 v122; // x13
  __int128 v123; // q0
  __int128 v124; // q1
  __int128 v125; // q3
  __int64 *v126; // x14
  __int64 *v127; // x15
  unsigned __int64 v128; // x10
  __int64 v129; // d0
  std::string v130; // [xsp+0h] [xbp-1C0h] BYREF
  std::chrono::nanoseconds __ns; // [xsp+18h] [xbp-1A8h] BYREF
  __int64 v132; // [xsp+28h] [xbp-198h] BYREF
  _QWORD v133[8]; // [xsp+30h] [xbp-190h] BYREF
  void *__p; // [xsp+70h] [xbp-150h]
  char v135; // [xsp+87h] [xbp-139h]
  _BYTE v136[152]; // [xsp+98h] [xbp-128h] BYREF
  std::string __dst; // [xsp+130h] [xbp-90h] BYREF

  v0 = (qword_1000149D8 + 1) % 0x138uLL;
  if ( (qword_100014018[v0] & 1) != 0 )
    v1 = 0xB5026F5AA96619E9LL;
  else
    v1 = 0;
  v2 = v1
     ^ qword_100014018[(qword_1000149D8 + 156) % 0x138uLL]
     ^ ((qword_100014018[v0] & 0x7FFFFFFE | qword_100014018[qword_1000149D8] & 0xFFFFFFFF80000000LL) >> 1);
  qword_100014018[qword_1000149D8] = v2;
  qword_1000149D8 = v0;
  v3 = (((v2 >> 29) & 0x5555555555555555LL ^ v2) << 17) & 0x71D67FFFEDA60000LL ^ (v2 >> 29) & 0x5555555555555555LL ^ v2;
  v4 = (v3 << 37) & 0xFFF7EEE000000000LL ^ v3 ^ (((v3 << 37) & 0xFFF7EEE000000000LL ^ v3) >> 43);
  if ( (((unsigned int)v3 ^ (((v3 << 37) & 0xFFF7EEE000000000LL ^ v3) >> 43)) & 1) != 0 )
  {
    v14 = (double)(v4 % 0x3E8) / 37.0 + 0.1234;
    v15 = sin(v14 + 1.0);
    v16 = fmod(v14 * v15, 123.456);
    v17 = atan(v16);
    v18 = v17 + log1p(v14);
    v19 = sin(v18 + 1.0);
    v20 = fmod(v18 * v19, 123.456);
    v21 = atan(v20);
    v22 = v21 + log1p(fabs(v18));
    v23 = sin(v22 + 1.0);
    v24 = fmod(v22 * v23, 123.456);
    v25 = atan(v24);
    v26 = v25 + log1p(fabs(v22));
    v27 = sin(v26 + 1.0);
    v28 = fmod(v26 * v27, 123.456);
    v29 = atan(v28);
    v30 = v29 + log1p(fabs(v26));
    v31 = sin(v30 + 1.0);
    v32 = fmod(v30 * v31, 123.456);
    v33 = atan(v32);
    v34 = v33 + log1p(fabs(v30));
    v35 = sin(v34 + 1.0);
    v36 = fmod(v34 * v35, 123.456);
    v37 = atan(v36);
    v38 = v37 + log1p(fabs(v34));
    v39 = sin(v38 + 1.0);
    v40 = fmod(v38 * v39, 123.456);
    v41 = atan(v40);
    v42 = v41 + log1p(fabs(v38));
    *(double *)&__ns.__rep_ = exp(-v42) + v42 * sqrt(v42 + 2.0);
    goto LABEL_124;
  }
  std::to_string(&__dst, v4);
  for ( i = 0; ; ++i )
  {
    v10 = SHIBYTE(__dst.__r_.__value_.__r.__words[2]);
    if ( (SHIBYTE(__dst.__r_.__value_.__r.__words[2]) & 0x8000000000000000LL) != 0 )
      break;
    if ( i >= SHIBYTE(__dst.__r_.__value_.__r.__words[2]) )
    {
      p_dst = &__dst;
      v12 = (std::string *)((char *)&__dst + SHIBYTE(__dst.__r_.__value_.__r.__words[2]) - 1);
      if ( *((_BYTE *)&__dst.__r_.__value_.__s + 23) )
        v13 = v12 > &__dst;
      else
        v13 = 0;
      if ( !v13 )
        goto LABEL_31;
LABEL_27:
      v44 = &p_dst->__r_.__value_.__s.__data_[1];
      do
      {
        v45 = *(v44 - 1);
        *(v44 - 1) = v12->__r_.__value_.__s.__data_[0];
        v12->__r_.__value_.__s.__data_[0] = v45;
        v12 = (std::string *)((char *)v12 - 1);
      }
      while ( v44++ < (char *)v12 );
      LOBYTE(v10) = *((_BYTE *)&__dst.__r_.__value_.__s + 23);
      goto LABEL_31;
    }
LABEL_7:
    v6 = (qword_1000149D8 + 1) % 0x138uLL;
    if ( (qword_100014018[v6] & 1) != 0 )
      v7 = 0xB5026F5AA96619E9LL;
    else
      v7 = 0;
    v8 = v7
       ^ qword_100014018[(qword_1000149D8 + 156) % 0x138uLL]
       ^ ((qword_100014018[v6] & 0x7FFFFFFE | qword_100014018[qword_1000149D8] & 0xFFFFFFFF80000000LL) >> 1);
    qword_100014018[qword_1000149D8] = v8;
    qword_1000149D8 = v6;
    if ( v10 >= 0 )
      v9 = &__dst;
    else
      v9 = (std::string *)__dst.__r_.__value_.__r.__words[0];
    v9->__r_.__value_.__s.__data_[i] = (v9->__r_.__value_.__s.__data_[i]
                                      ^ (v8 >> 29)
                                      & 0x55
                                      ^ v8
                                      ^ (((((v8 >> 29) & 0x555555555LL ^ v8) << 37)
                                        & 0x7E80000000000LL
                                        ^ (((v8 >> 29) & 0x555555555LL ^ v8) << 17)
                                        & 0x6780000000000LL
                                        ^ v8) >> 43))
                                     + 5;
  }
  if ( i < __dst.__r_.__value_.__l.__size_ )
    goto LABEL_7;
  p_dst = (std::string *)__dst.__r_.__value_.__r.__words[0];
  v12 = (std::string *)(__dst.__r_.__value_.__r.__words[0] + __dst.__r_.__value_.__l.__size_ - 1);
  if ( __dst.__r_.__value_.__l.__size_ )
    v43 = (unsigned __int64)v12 > __dst.__r_.__value_.__r.__words[0];
  else
    v43 = 0;
  if ( v43 )
    goto LABEL_27;
LABEL_31:
  v47 = (qword_1000149D8 + 1) % 0x138uLL;
  if ( (qword_100014018[v47] & 1) != 0 )
    v48 = 0xB5026F5AA96619E9LL;
  else
    v48 = 0;
  v49 = v48
      ^ qword_100014018[(qword_1000149D8 + 156) % 0x138uLL]
      ^ ((qword_100014018[v47] & 0x7FFFFFFE | qword_100014018[qword_1000149D8] & 0xFFFFFFFF80000000LL) >> 1);
  qword_100014018[qword_1000149D8] = v49;
  qword_1000149D8 = v47;
  v50 = (((v49 >> 29) & 0x555555555LL ^ v49) << 17) & 0x71D67FFFEDA60000LL ^ (v49 >> 29) & 0x555555555LL ^ v49;
  v51 = (v50 << 37) & 0xFFF7EEE000000000LL ^ v50 ^ (((v50 << 37) & 0xFFF7EEE000000000LL ^ v50) >> 43);
  if ( (v10 & 0x80) != 0 )
  {
    size = __dst.__r_.__value_.__l.__size_;
    if ( __dst.__r_.__value_.__l.__size_ )
      v59 = v51 % __dst.__r_.__value_.__l.__size_;
    else
      LODWORD(v59) = 0;
    v53 = __dst.__r_.__value_.__r.__words[0];
    v54 = (std::string *)(__dst.__r_.__value_.__r.__words[0] + (int)v59);
    v56 = (std::string *)(__dst.__r_.__value_.__r.__words[0] + __dst.__r_.__value_.__l.__size_);
    v57 = (signed __int64)v54 - __dst.__r_.__value_.__r.__words[0];
    if ( v54 == (std::string *)__dst.__r_.__value_.__l.__data_ || v54 == v56 )
      goto LABEL_81;
LABEL_51:
    if ( (std::string *)(v53 + 1) == v54 )
    {
      v61 = *(_BYTE *)v53;
      v62 = (char *)v56 - (char *)v54;
      memmove((void *)v53, v54, (char *)v56 - (char *)v54);
      *(_BYTE *)(v53 + v62) = v61;
      goto LABEL_81;
    }
    if ( (std::string *)((char *)&v54->__r_.__value_.__l.__data_ + 1) == v56 )
    {
      v63 = HIBYTE(v56[-1].__r_.__value_.__r.__words[2]);
      if ( (std::string::size_type *)((char *)&v56[-1].__r_.__value_.__r.__words[2] + 7) != (std::string::size_type *)v53 )
        memmove((void *)(v53 + 1), (const void *)v53, (size_t)&v56[-1].__r_.__value_.__r.__words[2] - v53 + 7);
      *(_BYTE *)v53 = v63;
      goto LABEL_81;
    }
    v64 = (char *)v56 - (char *)v54;
    if ( v57 != (char *)v56 - (char *)v54 )
    {
      v69 = v57;
      do
      {
        v70 = v69;
        v69 = v64;
        v64 = v70 % v64;
      }
      while ( v64 );
      v71 = (_BYTE *)(v69 + v53);
      do
      {
        v73 = *--v71;
        v72 = v73;
        v74 = &v71[v57];
        v75 = v71;
        do
        {
          v76 = v74;
          *v75 = *v74;
          v74 += v57;
          if ( v57 >= (char *)v56 - v76 )
            v74 = (char *)v54 - ((char *)v56 - v76);
          v75 = v76;
        }
        while ( v74 != v71 );
        *v76 = v72;
      }
      while ( v71 != (_BYTE *)v53 );
      goto LABEL_81;
    }
    v65 = (char *)(size + v53 + ~(unsigned __int64)v54);
    if ( v65 >= (char *)v54 + ~v53 )
      v65 = (char *)v54 + ~v53;
    v66 = (unsigned __int64)(v65 + 1);
    if ( v66 < 8 || (v53 < (unsigned __int64)v54 + v66 ? (v67 = v53 + v66 > (unsigned __int64)v54) : (v67 = 0), v67) )
    {
      v77 = v53;
      v78 = v54;
    }
    else
    {
      if ( v66 < 0x20 )
      {
        v68 = 0;
        goto LABEL_147;
      }
      v68 = v66 & 0xFFFFFFFFFFFFFFE0LL;
      v120 = &v54->__r_.__value_.__r.__words[2];
      v121 = (__int128 *)(v53 + 16);
      v122 = v66 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v123 = *(v121 - 1);
        v124 = *v121;
        v125 = *(_OWORD *)v120;
        *(v121 - 1) = *((_OWORD *)v120 - 1);
        *v121 = v125;
        *((_OWORD *)v120 - 1) = v123;
        *(_OWORD *)v120 = v124;
        v120 += 4;
        v121 += 2;
        v122 -= 32LL;
      }
      while ( v122 );
      if ( v66 == v68 )
        goto LABEL_81;
      if ( (v66 & 0x18) != 0 )
      {
LABEL_147:
        v77 = v53 + (v66 & 0xFFFFFFFFFFFFFFF8LL);
        v78 = (std::string *)((char *)v54 + (v66 & 0xFFFFFFFFFFFFFFF8LL));
        v126 = (__int64 *)((char *)v54 + v68);
        v127 = (__int64 *)(v53 + v68);
        v128 = v68 - (v66 & 0xFFFFFFFFFFFFFFF8LL);
        do
        {
          v129 = *v127;
          *v127++ = *v126;
          *v126++ = v129;
          v128 += 8LL;
        }
        while ( v128 );
        if ( v66 == (v66 & 0xFFFFFFFFFFFFFFF8LL) )
          goto LABEL_81;
        goto LABEL_77;
      }
      v78 = (std::string *)((char *)v54 + v68);
      v77 = v53 + v68;
    }
LABEL_77:
    v79 = (std::string *)(v77 + 1);
    v80 = (std::string *)((char *)&v78->__r_.__value_.__l.__data_ + 1);
    do
    {
      v81 = HIBYTE(v79[-1].__r_.__value_.__r.__words[2]);
      *((_BYTE *)&v79[-1].__r_.__value_.__s + 23) = *((_BYTE *)&v80[-1].__r_.__value_.__s + 23);
      *((_BYTE *)&v80[-1].__r_.__value_.__s + 23) = v81;
      if ( v79 == v54 )
        break;
      v79 = (std::string *)((char *)v79 + 1);
      v58 = v80 == v56;
      v80 = (std::string *)((char *)v80 + 1);
    }
    while ( !v58 );
    goto LABEL_81;
  }
  if ( (v10 & 0xFE) != 0 )
    v52 = (unsigned __int8)v10;
  else
    v52 = 1;
  v53 = (std::string::size_type)&__dst;
  v54 = (std::string *)((char *)&__dst + v51 % v52);
  size = (unsigned __int8)v10;
  v56 = (std::string *)((char *)&__dst + (unsigned __int8)v10);
  v57 = (char *)v54 - (char *)&__dst;
  v58 = v54 == &__dst || v54 == v56;
  if ( !v58 )
    goto LABEL_51;
LABEL_81:
  sub_100001FDC(&__ns);
  if ( (__dst.__r_.__value_.__r.__words[2] & 0x8000000000000000LL) == 0LL )
    v82 = &__dst;
  else
    v82 = (std::string *)__dst.__r_.__value_.__r.__words[0];
  if ( (__dst.__r_.__value_.__r.__words[2] & 0x8000000000000000LL) == 0LL )
    v83 = HIBYTE(__dst.__r_.__value_.__r.__words[2]);
  else
    v83 = __dst.__r_.__value_.__l.__size_;
  v84 = sub_100005078(&v132, v82, v83);
  v85 = sub_100005078(v84, "_", 1);
  v86 = (qword_1000149D8 + 1) % 0x138uLL;
  if ( (qword_100014018[v86] & 1) != 0 )
    v87 = 0xB5026F5AA96619E9LL;
  else
    v87 = 0;
  v88 = v87
      ^ qword_100014018[(qword_1000149D8 + 156) % 0x138uLL]
      ^ ((qword_100014018[v86] & 0x7FFFFFFE | qword_100014018[qword_1000149D8] & 0xFFFFFFFF80000000LL) >> 1);
  qword_100014018[qword_1000149D8] = v88;
  qword_1000149D8 = v86;
  v89 = (((v88 >> 29) & 0x555555555LL ^ v88) << 17) & 0x71D67FFFEDA60000LL ^ (v88 >> 29) & 0x555555555LL ^ v88;
  std::ostream::operator<<(
    v85,
    ((v89 << 37) & 0xFFF7EEE000000000LL ^ v89 ^ (((v89 << 37) & 0xFFF7EEE000000000LL ^ v89) >> 43)) % 0x3E8);
  std::stringbuf::str(&v130, v133);
  v90 = `VTT for'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>[0];
  v91 = `VTT for'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>[8];
  v92 = `VTT for'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>[9];
  if ( SHIBYTE(__dst.__r_.__value_.__r.__words[2]) < 0 )
    operator delete(__dst.__r_.__value_.__l.__data_);
  __dst = v130;
  __ns.__rep_ = v90;
  *(std::chrono::duration<long long, std::ratio<1, 1000000000>>::rep *)((char *)&__ns.__rep_ + *(_QWORD *)(v90 - 24)) = v91;
  v132 = v92;
  v133[0] = &`vtable for'std::stringbuf.~basic_stringbuf;
  if ( v135 < 0 )
    operator delete(__p);
  std::streambuf::~streambuf(v133);
  std::iostream::~iostream(
    &__ns,
    &`VTT for'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>[1]);
  std::ios::~ios(v136);
  sub_100001FDC(&__ns);
  if ( (__dst.__r_.__value_.__r.__words[2] & 0x8000000000000000LL) == 0LL )
    v93 = &__dst;
  else
    v93 = (std::string *)__dst.__r_.__value_.__r.__words[0];
  if ( (__dst.__r_.__value_.__r.__words[2] & 0x8000000000000000LL) == 0LL )
    v94 = HIBYTE(__dst.__r_.__value_.__r.__words[2]);
  else
    v94 = __dst.__r_.__value_.__l.__size_;
  v95 = sub_100005078(&v132, v93, v94);
  v96 = sub_100005078(v95, "_", 1);
  v97 = (qword_1000149D8 + 1) % 0x138uLL;
  if ( (qword_100014018[v97] & 1) != 0 )
    v98 = 0xB5026F5AA96619E9LL;
  else
    v98 = 0;
  v99 = v98
      ^ qword_100014018[(qword_1000149D8 + 156) % 0x138uLL]
      ^ ((qword_100014018[v97] & 0x7FFFFFFE | qword_100014018[qword_1000149D8] & 0xFFFFFFFF80000000LL) >> 1);
  qword_100014018[qword_1000149D8] = v99;
  qword_1000149D8 = v97;
  v100 = (((v99 >> 29) & 0x555555555LL ^ v99) << 17) & 0x71D67FFFEDA60000LL ^ (v99 >> 29) & 0x555555555LL ^ v99;
  std::ostream::operator<<(
    v96,
    ((v100 << 37) & 0xFFF7EEE000000000LL ^ v100 ^ (((v100 << 37) & 0xFFF7EEE000000000LL ^ v100) >> 43)) % 0x3E8);
  std::stringbuf::str(&v130, v133);
  if ( SHIBYTE(__dst.__r_.__value_.__r.__words[2]) < 0 )
    operator delete(__dst.__r_.__value_.__l.__data_);
  __dst = v130;
  __ns.__rep_ = v90;
  *(std::chrono::duration<long long, std::ratio<1, 1000000000>>::rep *)((char *)&__ns.__rep_ + *(_QWORD *)(v90 - 24)) = v91;
  v132 = v92;
  v133[0] = &`vtable for'std::stringbuf.~basic_stringbuf;
  if ( v135 < 0 )
    operator delete(__p);
  std::streambuf::~streambuf(v133);
  std::iostream::~iostream(
    &__ns,
    &`VTT for'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>[1]);
  std::ios::~ios(v136);
  sub_100001FDC(&__ns);
  if ( (__dst.__r_.__value_.__r.__words[2] & 0x8000000000000000LL) == 0LL )
    v101 = &__dst;
  else
    v101 = (std::string *)__dst.__r_.__value_.__r.__words[0];
  if ( (__dst.__r_.__value_.__r.__words[2] & 0x8000000000000000LL) == 0LL )
    v102 = HIBYTE(__dst.__r_.__value_.__r.__words[2]);
  else
    v102 = __dst.__r_.__value_.__l.__size_;
  v103 = sub_100005078(&v132, v101, v102);
  v104 = sub_100005078(v103, "_", 1);
  v105 = (qword_1000149D8 + 1) % 0x138uLL;
  if ( (qword_100014018[v105] & 1) != 0 )
    v106 = 0xB5026F5AA96619E9LL;
  else
    v106 = 0;
  v107 = v106
       ^ qword_100014018[(qword_1000149D8 + 156) % 0x138uLL]
       ^ ((qword_100014018[v105] & 0x7FFFFFFE | qword_100014018[qword_1000149D8] & 0xFFFFFFFF80000000LL) >> 1);
  qword_100014018[qword_1000149D8] = v107;
  qword_1000149D8 = v105;
  v108 = (((v107 >> 29) & 0x555555555LL ^ v107) << 17) & 0x71D67FFFEDA60000LL ^ (v107 >> 29) & 0x555555555LL ^ v107;
  std::ostream::operator<<(
    v104,
    ((v108 << 37) & 0xFFF7EEE000000000LL ^ v108 ^ (((v108 << 37) & 0xFFF7EEE000000000LL ^ v108) >> 43)) % 0x3E8);
  std::stringbuf::str(&v130, v133);
  if ( SHIBYTE(__dst.__r_.__value_.__r.__words[2]) < 0 )
    operator delete(__dst.__r_.__value_.__l.__data_);
  __dst = v130;
  __ns.__rep_ = v90;
  *(std::chrono::duration<long long, std::ratio<1, 1000000000>>::rep *)((char *)&__ns.__rep_ + *(_QWORD *)(v90 - 24)) = v91;
  v132 = v92;
  v133[0] = &`vtable for'std::stringbuf.~basic_stringbuf;
  if ( v135 < 0 )
    operator delete(__p);
  std::streambuf::~streambuf(v133);
  std::iostream::~iostream(
    &__ns,
    &`VTT for'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>[1]);
  std::ios::~ios(v136);
  if ( (SHIBYTE(__dst.__r_.__value_.__r.__words[2]) & 0x8000000000000000LL) != 0 )
  {
    __ns.__rep_ = __dst.__r_.__value_.__r.__words[1];
    operator delete(__dst.__r_.__value_.__l.__data_);
  }
  else
  {
    __ns.__rep_ = SHIBYTE(__dst.__r_.__value_.__r.__words[2]);
  }
  v0 = qword_1000149D8;
LABEL_124:
  v109 = 0;
  v110 = (v0 + 1) % 0x138;
  if ( (qword_100014018[v110] & 1) != 0 )
    v111 = 0xB5026F5AA96619E9LL;
  else
    v111 = 0;
  v112 = v111
       ^ qword_100014018[(v0 + 156) % 0x138]
       ^ ((qword_100014018[v110] & 0x7FFFFFFE | qword_100014018[v0] & 0xFFFFFFFF80000000LL) >> 1);
  qword_100014018[v0] = v112;
  qword_1000149D8 = (v0 + 1) % 0x138;
  v113 = (unsigned __int8)((((((v112 >> 29) & 0x555555555LL ^ v112) << 37)
                           & 0x7E80000000000LL
                           ^ (((v112 >> 29) & 0x555555555LL ^ v112) << 17)
                           & 0x71D6780000000000LL
                           ^ v112) >> 43)
                         ^ (v112 >> 29)
                         & 0x55
                         ^ v112)
       + 30;
  do
  {
    v114 = v110;
    if ( v110 == 311 )
      v110 = 0;
    else
      ++v110;
    if ( (qword_100014018[v110] & 1) != 0 )
      v115 = 0xB5026F5AA96619E9LL;
    else
      v115 = 0;
    v116 = v115
         ^ qword_100014018[(v114 + 156) % 0x138]
         ^ ((qword_100014018[v110] & 0x7FFFFFFE | qword_100014018[v114] & 0xFFFFFFFF80000000LL) >> 1);
    qword_1000149D8 = v110;
    qword_100014018[v114] = v116;
    LODWORD(__ns.__rep_) = (((((((v116 >> 29) & 0x555555555LL ^ v116) << 37)
                             & 0x680000000000LL
                             ^ (((v116 >> 29) & 0x555555555LL ^ v116) << 17)
                             ^ v116) >> 43)
                           ^ (v116 >> 29)
                           & 0x55555555
                           ^ v116)
                          & 0xF)
                         * v109++;
  }
  while ( v113 != v109 );
  if ( (qword_100014018[(v110 + 1) % 0x138] & 1) != 0 )
    v117 = 0xB5026F5AA96619E9LL;
  else
    v117 = 0;
  v118 = v117
       ^ qword_100014018[(v110 + 156) % 0x138]
       ^ ((qword_100014018[(v110 + 1) % 0x138] & 0x7FFFFFFE | qword_100014018[v110] & 0xFFFFFFFF80000000LL) >> 1);
  qword_100014018[v110] = v118;
  qword_1000149D8 = (v110 + 1) % 0x138;
  if ( (unsigned __int8)(((((v118 >> 29) & 0x555555555LL ^ v118) << 37)
                        & 0x7E80000000000LL
                        ^ (((v118 >> 29) & 0x555555555LL ^ v118) << 17)
                        & 0x6780000000000LL
                        ^ v118) >> 43)
     ^ (v118 >> 29)
     & 0x55
     ^ (unsigned __int8)v118 )
  {
    v119 = 1000LL
         * (unsigned __int8)((((((v118 >> 29) & 0x555555555LL ^ v118) << 37)
                             & 0x7E80000000000LL
                             ^ (((v118 >> 29) & 0x555555555LL ^ v118) << 17)
                             & 0x6780000000000LL
                             ^ v118) >> 43)
                           ^ (v118 >> 29)
                           & 0x55
                           ^ v118);
    if ( (double)(unsigned __int8)((((((v118 >> 29) & 0x555555555LL ^ v118) << 37)
                                   & 0x7E80000000000LL
                                   ^ (((v118 >> 29) & 0x555555555LL ^ v118) << 17)
                                   & 0x6780000000000LL
                                   ^ v118) >> 43)
                                 ^ (v118 >> 29)
                                 & 0x55
                                 ^ v118) >= 9.22337204e15 )
      v119 = 0x7FFFFFFFFFFFFFFFLL;
    __ns.__rep_ = v119;
    std::this_thread::sleep_for(&__ns);
  }
}
