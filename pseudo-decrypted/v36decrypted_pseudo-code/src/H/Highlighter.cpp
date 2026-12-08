//
// Group: Highlighter
// Total functions: 7
//

//----- (00000000001B38BC) ----------------------------------------------------
void __fastcall Highlighter::addTarget(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 *v24; // x8

  if ( !a2 )
  {
    Debugger::warning();
    return;
  }
  v2 = *(a1 + 12);
  if ( v2 == *(a1 + 8) )
  {
    v5 = 2 * v2 ? 2 * v2 : 5;
    if ( v2 < v5 )
    {
      if ( v5 >> 61 )
        v6 = -1;
      else
        v6 = 8LL * v5;
      v7 = ___Znam(v6);
      v8 = *a1;
      v9 = (v2 - 1);
      v10 = v7;
      if ( v2 < 1 )
        goto LABEL_21;
      v11 = v9 + 1;
      if ( (v9 + 1) >= 4 )
      {
        v14 = 8 * v9 + 8;
        if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
        {
          v16 = v11 & 0x1FFFFFFFCLL;
          v17 = (v7 + 16);
          v12 = v2 - (v11 & 0xFFFFFFFC);
          v18 = &v8[v16];
          v13 = (v7 + v16 * 8);
          v19 = (v8 + 2);
          v20 = v11 & 0x1FFFFFFFCLL;
          do
          {
            v21 = *(v19 - 1);
            v22 = *v19;
            v20 -= 4;
            v19 += 2;
            *(v17 - 1) = v21;
            *v17 = v22;
            v17 += 2;
          }
          while ( v20 );
          v8 = v18;
          if ( v11 == (v11 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v12 = v2;
        v13 = v7;
      }
      do
      {
        v23 = *v8++;
        --v12;
        *v13++ = v23;
      }
      while ( v12 > 0 );
LABEL_20:
      v8 = *a1;
LABEL_21:
      if ( v8 )
      {
        ___ZdaPv(v8);
        v2 = *(a1 + 12);
      }
      *a1 = v10;
      *(a1 + 8) = v5;
    }
  }
  v24 = *a1;
  *(a1 + 12) = v2 + 1;
  v24[v2] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000039E410) ----------------------------------------------------
float *__fastcall Highlighter::start(float *result, float a2, float a3)
{
  result[4] = a2;
  result[5] = a2;
  result[6] = a3;
  return result;
}

//----- (0000000000485D20) ----------------------------------------------------
// Alternative name is '_ZN11HighlighterC1Ev'
__int64 __fastcall Highlighter::Highlighter(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 24) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (0000000000533534) ----------------------------------------------------
// Alternative name is '_ZN11HighlighterD1Ev'
void __fastcall Highlighter::~Highlighter(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  *(a1 + 20) = 0;
  *(a1 + 12) = 0;
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (000000000065D030) ----------------------------------------------------
__int64 __fastcall Highlighter::clearTargets(__int64 result)
{
  *(result + 12) = 0;
  return result;
}

//----- (00000000007CAC44) ----------------------------------------------------
void __fastcall Highlighter::start(__int64 a1, __int64 a2, float a3, float a4)
{
  _QWORD *v8; // x21
  _QWORD *v9; // x8
  __int64 v10; // x0

  *(a1 + 12) = 0;
  if ( a2 )
  {
    if ( *(a1 + 8) )
    {
      v8 = *a1;
      LODWORD(v9) = 0;
    }
    else
    {
      v10 = ___Znam(40);
      v9 = *a1;
      v8 = v10;
      if ( *a1 )
      {
        ___ZdaPv(*a1);
        LODWORD(v9) = *(a1 + 12);
      }
      *a1 = v8;
      *(a1 + 8) = 5;
    }
    *(a1 + 12) = v9 + 1;
    v8[v9] = a2;
  }
  else
  {
    Debugger::warning();
  }
  *(a1 + 16) = a3;
  *(a1 + 20) = a3;
  *(a1 + 24) = a4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008BA3C0) ----------------------------------------------------
void __fastcall Highlighter::update(__int64 a1, float a2)
{
  float v2; // s2
  float v3; // s1
  float v5; // s0
  float v6; // s8
  float v7; // s8
  __int64 v8; // x8
  __int64 v9; // x20

  v2 = *(a1 + 16);
  if ( v2 > 0.0 )
  {
    v3 = *(a1 + 20);
    if ( v3 > 0.0 )
    {
      v5 = v2 - a2;
      *(a1 + 16) = v5;
      if ( v5 >= 0.0 )
      {
        v7 = *(a1 + 24);
        v6 = v7 * __sinf((v5 * 3.1416) / v3);
      }
      else
      {
        *(a1 + 16) = 0;
        v6 = 0.0;
      }
      v8 = *(a1 + 12);
      if ( v8 >= 1 )
      {
        do
        {
          v9 = v8 - 1;
          ColorTransform::setAddColor((*(*a1 + 8 * v8 - 8) + 9LL), v6, v6, v6);
          v8 = v9;
        }
        while ( v9 > 0 );
      }
    }
  }
}
