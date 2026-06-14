void __usercall sub_10000096C(__int64 *a1@<X0>, std::string *a2@<X8>)
{
  int v4; // w8
  unsigned __int64 v5; // x8
  unsigned __int64 v6; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x21
  unsigned __int64 v9; // x8
  __int64 *v10; // x8
  char *v11; // x8
  int v12; // w10
  int v13; // w8
  int v14; // w9
  int v15; // w11
  unsigned int v16; // w13
  char v17; // w14
  char v18; // w10
  unsigned int v19; // w12
  char v20; // w13
  char v21; // w8
  unsigned __int64 v22; // x9
  std::string v23; // [xsp+8h] [xbp-38h] BYREF

  v4 = *((char *)a1 + 23);
  if ( v4 < 0 )
  {
    v5 = a1[1];
    if ( (v5 & 1) == 0 )
      goto LABEL_5;
LABEL_47:
    *((_BYTE *)&a2->__r_.__value_.__s + 23) = 0;
    a2->__r_.__value_.__s.__data_[0] = 0;
    return;
  }
  if ( (v4 & 1) != 0 )
    goto LABEL_47;
  v5 = *((unsigned __int8 *)a1 + 23);
LABEL_5:
  memset(&v23, 0, sizeof(v23));
  std::string::reserve(&v23, v5 >> 1);
  v6 = *((char *)a1 + 23);
  v7 = a1[1];
  if ( (v6 & 0x80000000) == 0LL )
    v7 = *((char *)a1 + 23);
  if ( !v7 )
  {
LABEL_45:
    *a2 = v23;
    return;
  }
  v8 = 0;
  v9 = v6 >> 63;
  while ( 1 )
  {
    if ( (v9 & 1) != 0 )
      v10 = (__int64 *)*a1;
    else
      v10 = a1;
    v11 = (char *)v10 + v8;
    v12 = *v11;
    v13 = v11[1];
    v14 = v12 - 48;
    if ( (unsigned int)(v12 - 48) <= 9 )
    {
      if ( v14 < 0 )
        goto LABEL_48;
      goto LABEL_20;
    }
    if ( (unsigned int)(v12 - 97) > 5 )
      break;
    if ( v12 - 87 < 0 )
      goto LABEL_48;
LABEL_20:
    v15 = v13 - 48;
    if ( (unsigned int)(v13 - 48) > 9 )
    {
      if ( (unsigned int)(v13 - 97) > 5 )
      {
        if ( (unsigned int)(v13 - 65) > 5 || v13 - 55 < 0 )
          goto LABEL_48;
      }
      else if ( v13 - 87 < 0 )
      {
        goto LABEL_48;
      }
    }
    else if ( v15 < 0 )
    {
      goto LABEL_48;
    }
    v16 = v12 - 97;
    if ( (unsigned int)(v12 - 65) >= 6 )
      v17 = -1;
    else
      v17 = v12 - 55;
    v18 = v12 - 87;
    if ( v16 > 5 )
      v18 = v17;
    if ( (unsigned __int8)v14 >= 0xAu )
      LOBYTE(v14) = v18;
    v19 = v13 - 97;
    if ( (unsigned int)(v13 - 65) >= 6 )
      v20 = -1;
    else
      v20 = v13 - 55;
    v21 = v13 - 87;
    if ( v19 > 5 )
      v21 = v20;
    if ( (unsigned __int8)v15 < 0xAu )
      v21 = v15;
    std::string::push_back(&v23, v21 | (16 * v14));
    v8 += 2LL;
    v22 = *((char *)a1 + 23);
    v9 = v22 >> 63;
    if ( (v22 & 0x80000000) != 0LL )
      v22 = a1[1];
    if ( v8 >= v22 )
      goto LABEL_45;
  }
  if ( (unsigned int)(v12 - 65) <= 5 && ((v12 - 55) & 0x80000000) == 0 )
    goto LABEL_20;
LABEL_48:
  *((_BYTE *)&a2->__r_.__value_.__s + 23) = 0;
  a2->__r_.__value_.__s.__data_[0] = 0;
  if ( SHIBYTE(v23.__r_.__value_.__r.__words[2]) < 0 )
    operator delete(v23.__r_.__value_.__l.__data_);
}
