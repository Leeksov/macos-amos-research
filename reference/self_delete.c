void sub_100004974()
{
  if ( byte_100014017 < 0 )
  {
    if ( qword_100014008 )
      unlink((const char *)qword_100014000);
  }
  else if ( byte_100014017 )
  {
    unlink((const char *)&qword_100014000);
  }
}
