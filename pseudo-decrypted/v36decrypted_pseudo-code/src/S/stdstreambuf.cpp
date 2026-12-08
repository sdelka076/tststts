//
// Group: stdstreambuf
// Total functions: 12
//

//----- (000000000098DD04) ----------------------------------------------------
void __fastcall std::streambuf::~streambuf(std::locale *a1)
{
  a1->__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(a1 + 1);
  ___ZdlPv(a1);
}
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (00000000009A5204) ----------------------------------------------------
__int64 std::streambuf::showmanyc()
{
  return 0;
}

//----- (00000000009A7BD4) ----------------------------------------------------
__int64 __fastcall std::streambuf::uflow(_QWORD *a1)
{
  __int64 result; // x0
  unsigned __int8 *v3; // x8

  result = (*(*a1 + 72LL))(a1);
  if ( result != -1 )
  {
    v3 = a1[3];
    a1[3] = v3 + 1;
    return *v3;
  }
  return result;
}

//----- (00000000009F2C60) ----------------------------------------------------
__int64 std::streambuf::seekoff()
{
  return 0;
}

//----- (00000000009F3780) ----------------------------------------------------
__int64 __fastcall std::streambuf::xsputn(_QWORD *a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v6; // x21
  void *v7; // x0
  unsigned __int64 v8; // x8
  signed __int64 v9; // x8
  size_t v10; // x23

  if ( a3 < 1 )
    return 0;
  v6 = 0;
  do
  {
    while ( 1 )
    {
      v7 = a1[6];
      v8 = a1[7];
      if ( v7 < v8 )
        break;
      if ( (*(*a1 + 104LL))(a1, *a2) != -1 )
      {
        ++a2;
        if ( ++v6 < a3 )
          continue;
      }
      return v6;
    }
    v9 = v8 - v7;
    if ( a3 - v6 >= v9 )
      v10 = v9;
    else
      v10 = a3 - v6;
    if ( v10 )
      __memcpy(v7, a2, v10);
    a2 += v10;
    v6 += v10;
    a1[6] += v10;
  }
  while ( v6 < a3 );
  return v6;
}

//----- (0000000000A05A94) ----------------------------------------------------
__int64 __fastcall std::streambuf::xsgetn(_QWORD *a1, char *a2, __int64 a3)
{
  __int64 v6; // x19
  const void *v7; // x1
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  size_t v10; // x23
  int v11; // w0

  if ( a3 >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = a1[3];
      v8 = a1[4];
      if ( v7 >= v8 )
      {
        v11 = (*(*a1 + 80LL))(a1);
        if ( v11 == -1 )
          return v6;
        *a2++ = v11;
        v10 = 1;
      }
      else
      {
        v9 = v8 - v7;
        if ( a3 - v6 < v9 )
          v9 = a3 - v6;
        if ( v9 >= 0x7FFFFFFF )
          v10 = 0x7FFFFFFF;
        else
          v10 = v9;
        if ( v10 )
          __memcpy(a2, v7, v10);
        a2 += v10;
        a1[3] += v10;
      }
      v6 += v10;
      if ( v6 >= a3 )
        return v6;
    }
  }
  return 0;
}

//----- (0000000000A27238) ----------------------------------------------------
__int64 std::streambuf::sync()
{
  return 0;
}

//----- (0000000000A2C5F0) ----------------------------------------------------
__int64 std::streambuf::overflow()
{
  return 0xFFFFFFFFLL;
}

//----- (0000000000A35FFC) ----------------------------------------------------
__int64 std::streambuf::underflow()
{
  return 0xFFFFFFFFLL;
}

//----- (0000000000A470FC) ----------------------------------------------------
__int64 std::streambuf::pbackfail()
{
  return 0xFFFFFFFFLL;
}

//----- (0000000000A4E3D8) ----------------------------------------------------
__int64 std::streambuf::seekpos()
{
  return 0;
}

//----- (0000000000A52F4C) ----------------------------------------------------
void __fastcall std::streambuf::~streambuf(std::locale *a1)
{
  a1->__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(a1 + 1);
}
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
