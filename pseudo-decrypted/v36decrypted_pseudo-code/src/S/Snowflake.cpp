//
// Group: Snowflake
// Total functions: 2
//

//----- (0000000000355A00) ----------------------------------------------------
// Alternative name is '_ZN9SnowflakeC1Ev'
long double __fastcall Snowflake::Snowflake(__int64 a1)
{
  *(a1 + 24) = 0;
  *a1 = 0;
  *(a1 + 8) = xmmword_B99DF0;
  return *&xmmword_B99DF0;
}
// B99DF0: using guessed type __int128 xmmword_B99DF0;

//----- (000000000094C71C) ----------------------------------------------------
// Alternative name is '_ZN9SnowflakeD1Ev'
double __fastcall Snowflake::~Snowflake(_QWORD *a1)
{
  *a1 = 0;
  a1[1] = 0x3F80000000000000LL;
  return 0.0078125;
}
