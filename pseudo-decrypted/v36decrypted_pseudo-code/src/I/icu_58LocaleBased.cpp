//
// Group: icu_58LocaleBased
// Total functions: 4
//

//----- (0000000000321914) ----------------------------------------------------
char *__fastcall icu_58::LocaleBased::setLocaleIDs(char *result, const char *a2, char *a3)
{
  char **v4; // x19

  v4 = result;
  if ( a2 )
  {
    result = __strncpy(*result, a2, 0x9Du);
    (*v4)[156] = 0;
  }
  if ( a3 )
  {
    result = __strncpy(v4[1], a3, 0x9Du);
    v4[1][156] = 0;
  }
  return result;
}

//----- (0000000000455954) ----------------------------------------------------
void __usercall icu_58::LocaleBased::getLocale(char **a1@<X0>, int a2@<W1>, int *a3@<X2>, __int64 a4@<X8>)
{
  char *v6; // x8
  char *v7; // x1

  if ( *a3 <= 0 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v6 = *a1;
      }
      else
      {
        v6 = 0;
        *a3 = 1;
      }
    }
    else
    {
      v6 = a1[1];
    }
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
    v7 = v6;
  else
    v7 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17576;
  icu_58::Locale::Locale(a4, v7, 0, 0, 0);
}

//----- (00000000009591E8) ----------------------------------------------------
char *__fastcall icu_58::LocaleBased::setLocaleIDs(char **a1, __int64 a2, __int64 a3)
{
  __strcpy(*a1, *(a2 + 40));
  return __strcpy(a1[1], *(a3 + 40));
}

//----- (000000000095E440) ----------------------------------------------------
__int64 __fastcall icu_58::LocaleBased::getLocaleID(_QWORD *a1, int a2, int *a3)
{
  if ( *a3 > 0 )
    return 0;
  if ( !a2 )
    return a1[1];
  if ( a2 == 1 )
    return *a1;
  *a3 = 1;
  return 0;
}
