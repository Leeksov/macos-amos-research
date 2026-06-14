FILE *__usercall sub_100001130@<X0>(const char *a1@<X0>, std::string *a2@<X8>)
{
  FILE *result; // x0
  FILE *v4; // x20
  __int64 v5; // x9
  int v6; // w10
  __int64 v8; // x9
  std::string::size_type size; // x9
  int v10; // w9
  std::string::size_type v12; // x10
  __int64 v13; // x9
  std::string::value_type __s[4096]; // [xsp+8h] [xbp-1028h] BYREF

  if ( a1[23] < 0 )
    a1 = *(const char **)a1;
  result = popen(a1, "r");
  if ( result )
  {
    v4 = result;
    a2->__r_.__value_.__r.__words[0] = 0;
    a2->__r_.__value_.__l.__size_ = 0;
    a2->__r_.__value_.__r.__words[2] = 0;
    while ( fgets(__s, 4096, v4) )
      std::string::append(a2, __s);
    result = (FILE *)pclose(v4);
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = SHIBYTE(a2->__r_.__value_.__r.__words[2]);
        if ( v5 < 0 )
          break;
        if ( !*((_BYTE *)&a2->__r_.__value_.__s + 23) )
          return result;
        v6 = *((unsigned __int8 *)&a2[-1].__r_.__value_.__r.__words[2] + v5 + 7);
        if ( v6 != 10 && v6 != 13 )
          return result;
        v8 = v5 - 1;
        *((_BYTE *)&a2->__r_.__value_.__s + 23) = v8;
        a2->__r_.__value_.__s.__data_[v8] = 0;
      }
      size = a2->__r_.__value_.__l.__size_;
      if ( !size )
        break;
      v10 = *(unsigned __int8 *)(a2->__r_.__value_.__r.__words[0] + size - 1);
      if ( v10 != 10 && v10 != 13 )
        break;
      v12 = a2->__r_.__value_.__r.__words[0];
      v13 = a2->__r_.__value_.__l.__size_ - 1;
      a2->__r_.__value_.__l.__size_ = v13;
      *(_BYTE *)(v12 + v13) = 0;
    }
  }
  else
  {
    *((_BYTE *)&a2->__r_.__value_.__s + 23) = 0;
    a2->__r_.__value_.__s.__data_[0] = 0;
  }
  return result;
}
