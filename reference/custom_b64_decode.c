void __fastcall sub_100000850(__int64 a1, __int64 *a2)
{
  unsigned __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v6; // x23
  unsigned __int64 v7; // x8
  __int64 *v8; // x8
  unsigned __int64 v9; // x9
  _QWORD *v10; // x0
  _QWORD *v11; // x19
  void *v12; // x0
  void *v13[2]; // [xsp+0h] [xbp-70h] BYREF
  __int128 __p; // [xsp+10h] [xbp-60h]
  int v15; // [xsp+20h] [xbp-50h]
  __int64 v16; // [xsp+38h] [xbp-38h]

  *(_OWORD *)v13 = 0u;
  __p = 0u;
  v15 = 1065353216;
  v3 = *((char *)a2 + 23);
  v4 = a2[1];
  if ( (v3 & 0x80000000) == 0LL )
    v4 = *((char *)a2 + 23);
  if ( v4 )
  {
    v6 = 0;
    v7 = v3 >> 63;
    do
    {
      if ( (v7 & 1) != 0 )
        v8 = (__int64 *)*a2;
      else
        v8 = a2;
      v16 = (__int64)v8 + v6;
      *(_DWORD *)(sub_100004A6C(v13) + 20) = v6++;
      v9 = *((char *)a2 + 23);
      v7 = v9 >> 63;
      if ( (v9 & 0x80000000) != 0LL )
        v9 = a2[1];
    }
    while ( v6 < v9 );
  }
  sub_1000006B8(a1, v13);
  v10 = (_QWORD *)__p;
  if ( (_QWORD)__p )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      operator delete(v10);
      v10 = v11;
    }
    while ( v11 );
  }
  v12 = v13[0];
  v13[0] = nullptr;
  if ( v12 )
    operator delete(v12);
}
