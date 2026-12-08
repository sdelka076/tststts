//
// Group: tweenTweener
// Total functions: 8
//

//----- (00000000001CA1EC) ----------------------------------------------------
void __fastcall tween::Tweener::step(__int64 a1, __int64 a2)
{
  long double v2; // q8
  __int64 v3; // x9
  __int64 v6; // x8
  __int64 v7; // x22
  float v8; // s10
  unsigned __int64 v9; // x9
  void (*v10)(void); // x9
  int v11; // w10
  float v12; // s1
  float v13; // s0
  float v14; // s1
  __int64 v15; // x21
  unsigned __int64 v16; // x24
  int v17; // w9
  __int64 v18; // x11
  int v19; // w10
  int v20; // w12
  _DWORD *v21; // x13
  _DWORD *v22; // x14
  int v23; // w15
  int v24; // w16
  int v25; // w15
  _DWORD *v26; // x14
  __int64 v27; // x21
  unsigned int v28; // w24
  __int64 v29; // x8
  bool v30; // cc
  __int64 v31; // x21
  unsigned int v32; // w24
  __int64 v33; // x8
  float v34; // s0
  float *v35; // x25
  int v36; // w9
  __int64 v37; // x8
  __int64 v38; // x21
  unsigned int v39; // w24
  __int64 v40; // x8
  void (*v41)(void); // x9
  int v42; // w9
  int v43; // w9

  v3 = *(a1 + 96);
  if ( !v3 )
  {
    v3 = a2;
    *(a1 + 96) = a2;
  }
  v6 = *(a1 + 112);
  v7 = a1 + 104;
  *(a1 + 168) = *(a1 + 120);
  *(a1 + 128) = v6;
  if ( a1 + 104 != v6 )
  {
    v8 = (a2 - v3);
    while ( 1 )
    {
      v9 = *(a1 + 152);
      if ( *(v6 + 61) )
      {
        if ( !v9 )
          goto LABEL_8;
      }
      else
      {
        if ( v9 )
        {
          v27 = v6 + 16;
          v28 = 1;
          do
          {
            v29 = *(a1 + 144);
            *(a1 + 160) = v29;
            (***(v29 + 16))(*(v29 + 16), v27);
            v9 = *(a1 + 152);
            v30 = v9 > v28++;
          }
          while ( v30 );
          v6 = *(a1 + 128);
        }
        *(v6 + 61) = 1;
        if ( !v9 )
        {
LABEL_8:
          v10 = *(v6 + 80);
          if ( !v10 )
            goto LABEL_10;
          goto LABEL_9;
        }
      }
      v31 = v6 + 16;
      v32 = 1;
      do
      {
        v33 = *(a1 + 144);
        *(a1 + 160) = v33;
        (*(**(v33 + 16) + 8LL))(*(v33 + 16), v31);
        v30 = *(a1 + 152) > v32++;
      }
      while ( v30 );
      v6 = *(a1 + 128);
      v10 = *(v6 + 80);
      if ( !v10 )
        goto LABEL_10;
LABEL_9:
      v10();
      v6 = *(a1 + 128);
LABEL_10:
      v11 = *(v6 + 62);
      if ( *(v6 + 60) )
        v12 = v8;
      else
        v12 = 1.0;
      v13 = *(v6 + 52) + v12;
      *(v6 + 52) = v13;
      if ( !v11 )
      {
        if ( v13 > *(v6 + 48) )
        {
          *(v6 + 62) = 1;
          *(v6 + 52) = 0;
        }
        goto LABEL_5;
      }
      v14 = *(v6 + 40);
      if ( v13 >= v14 || *(v6 + 56) < 1 )
      {
        v17 = *(v6 + 64);
        if ( v17 < 0 && (*(v6 + 68) & 0x80000000) != 0 )
        {
LABEL_54:
          if ( *(a1 + 152) )
          {
            v38 = v6 + 16;
            v39 = 1;
            do
            {
              v40 = *(a1 + 144);
              *(a1 + 160) = v40;
              (*(**(v40 + 16) + 16LL))(*(v40 + 16), v38);
              v30 = *(a1 + 152) > v39++;
            }
            while ( v30 );
            v6 = *(a1 + 128);
          }
          v41 = *(v6 + 72);
          if ( v41 )
          {
            v41();
            v6 = *(a1 + 128);
            *(v6 + 72) = 0;
            *(v6 + 80) = 0;
          }
          tween::Tweener::removeTween(a1, (v6 + 16));
          v6 = *(a1 + 112);
          v42 = *(a1 + 168);
          *(a1 + 128) = v6;
          if ( !v42 )
            *(a1 + 96) = 0;
          goto LABEL_5;
        }
        v18 = *(v6 + 56);
        *(v6 + 52) = 0;
        *(v6 + 61) = 0;
        if ( v18 <= 0 )
        {
          v19 = *(v6 + 68);
        }
        else
        {
          v19 = *(v6 + 68);
          v20 = *(v6 + 63);
          v21 = (*(v6 + 16) + 12LL);
          if ( v19 <= v17 )
          {
            do
            {
              v26 = *(v21 - 3);
              if ( v20 )
              {
                v25 = *(v21 - 1);
                *(v21 - 1) = *v21;
                *v21 = v25;
              }
              else
              {
                v25 = *v21;
              }
              --v18;
              v21 += 4;
              *v26 = v25;
            }
            while ( v18 );
          }
          else
          {
            do
            {
              v22 = *(v21 - 3);
              v23 = *v21;
              if ( v20 )
              {
                v24 = *(v21 - 1);
                *(v21 - 1) = v23;
                *v21 = v24;
                v23 = v24;
              }
              --v18;
              v21 += 4;
              *v22 = v23;
            }
            while ( v18 );
          }
        }
        if ( v19 <= v17 )
        {
          v43 = v17 - 1;
          *(v6 + 64) = v43;
          if ( v43 < 0 )
            goto LABEL_54;
        }
        else
        {
          *(v6 + 68) = v19 - 1;
          if ( v17 < 0 )
            goto LABEL_54;
        }
      }
      else if ( v13 < v14 && *(v6 + 56) )
      {
        v15 = 0;
        v16 = 0;
        *&v2 = v13;
        do
        {
          v35 = *(*(v6 + 16) + v15);
          if ( v35 )
          {
            v36 = *(v6 + 46);
            v37 = *(v6 + 44);
            if ( v36 == 2 )
            {
              v34 = (*(**(a1 + 8 * v37 + 8) + 32LL))(v2);
            }
            else if ( v36 == 1 )
            {
              v34 = (*(**(a1 + 8 * v37 + 8) + 24LL))(v2);
            }
            else
            {
              v34 = 0.0;
              if ( !v36 )
                v34 = (*(**(a1 + 8 * v37 + 8) + 16LL))(v2);
            }
            *v35 = v34;
            v6 = *(a1 + 128);
          }
          ++v16;
          v15 += 16;
        }
        while ( v16 < *(v6 + 56) );
      }
LABEL_5:
      v6 = *(v6 + 8);
      *(a1 + 128) = v6;
      if ( v7 == v6 )
      {
        v3 = *(a1 + 96);
        break;
      }
    }
  }
  if ( v3 )
    *(a1 + 96) = a2;
}
// 1CA430: variable 'v2' is possibly undefined

//----- (00000000003B3A88) ----------------------------------------------------
void __fastcall tween::Tweener::addTween(__int64 a1, __int64 a2)
{
  float v2; // s0
  __int64 v4; // x8
  __int64 v5; // x9

  v2 = *(a2 + 32);
  *(a2 + 36) = 0;
  if ( v2 > 0.0 )
    *(a2 + 46) = 0;
  v4 = *(a2 + 40);
  if ( v4 >= 1 )
  {
    v5 = *a2;
    do
    {
      --v4;
      *(v5 + 12) = **v5;
      v5 += 16;
    }
    while ( v4 );
  }
  std::list<tween::TweenerParam>::push_back((a1 + 104), a2);
  *(a1 + 168) = *(a1 + 120);
}

//----- (00000000003B4200) ----------------------------------------------------
unsigned __int16 *__fastcall tween::Tweener::setFunction(unsigned __int16 *result, unsigned __int16 a2)
{
  if ( a2 <= 0xBu )
    *result = a2;
  return result;
}

//----- (000000000052BEB8) ----------------------------------------------------
void __fastcall tween::Tweener::removeTween(__int64 a1, float *a2)
{
  __int64 v2; // x8
  float *v3; // x20
  float v4; // s0
  int v6; // w9
  __int64 v7; // x11
  __int64 v8; // x12
  __int64 v9; // x10
  __int64 v10; // x13
  __int64 v11; // x9
  __int64 v12; // x11
  void *v13; // x0

  v3 = *(a1 + 112);
  v2 = *(a1 + 120);
  *(a1 + 168) = v2;
  *(a1 + 128) = v3;
  if ( v2 < 1 )
    return;
  v4 = a2[6];
  v6 = 0;
  while ( v4 != v3[10] || *(a2 + 14) != *(v3 + 22) || *(a2 + 15) != *(v3 + 23) )
  {
LABEL_3:
    v3 = *(v3 + 1);
    ++v6;
    *(a1 + 128) = v3;
    if ( v6 == v2 )
      return;
  }
  v7 = *(v3 + 14);
  if ( v7 >= 1 )
  {
    v8 = *a2;
    v9 = *(v3 + 2);
    v10 = 0;
    while ( *(v8 + v10 + 12) == *(v9 + v10 + 12) && *(v8 + v10 + 8) == *(v9 + v10 + 8) )
    {
      --v7;
      v10 += 16;
      if ( !v7 )
        goto LABEL_12;
    }
    goto LABEL_3;
  }
  v9 = *(v3 + 2);
LABEL_12:
  v11 = *v3;
  v12 = *(v3 + 1);
  *(v3 + 3) = v9;
  *(v11 + 8) = v12;
  **(v3 + 1) = v11;
  *(a1 + 120) = v2 - 1;
  v13 = *(v3 + 2);
  *(v3 + 3) = v13;
  if ( v13 )
  {
    *(v3 + 3) = v13;
    ___ZdlPv(v13);
  }
  ___ZdlPv(v3);
  --*(a1 + 168);
}

//----- (00000000006D4C90) ----------------------------------------------------
_QWORD *__fastcall tween::Tweener::addListener(__int64 a1, __int64 a2)
{
  __int64 v3; // x21
  _QWORD *result; // x0
  __int64 v6; // x8
  __int64 v7; // x8

  v3 = a1 + 136;
  result = ___Znwm(0x18u);
  result[1] = v3;
  result[2] = a2;
  v6 = *(a1 + 136);
  *result = v6;
  *(v6 + 8) = result;
  v7 = *(a1 + 152);
  *(a1 + 136) = result;
  *(a1 + 152) = v7 + 1;
  return result;
}

//----- (000000000070F9D0) ----------------------------------------------------
float __fastcall tween::Tweener::runEquation(__int64 a1, int a2, int a3)
{
  __int64 v3; // x0
  float result; // s0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( a3 == 2 )
  {
    v5 = *(a1 + 8LL * a2 + 8);
    (*(*v5 + 32LL))(v5);
  }
  else if ( a3 == 1 )
  {
    v6 = *(a1 + 8LL * a2 + 8);
    (*(*v6 + 24LL))(v6);
  }
  else if ( a3 )
  {
    return 0.0;
  }
  else
  {
    v3 = *(a1 + 8LL * a2 + 8);
    (*(*v3 + 16LL))(v3);
  }
  return result;
}

//----- (0000000000748654) ----------------------------------------------------
_QWORD *__fastcall tween::Tweener::dispatchEvent(_QWORD *result, __int64 a2, __int16 a3)
{
  _QWORD *v4; // x19
  unsigned int v6; // w21
  __int64 v7; // x8
  bool v8; // cc
  unsigned int v9; // w21
  __int64 v10; // x8
  unsigned int v11; // w24
  __int64 v12; // x8

  if ( result[19] )
  {
    v4 = result;
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        v6 = 1;
        do
        {
          v7 = v4[18];
          v4[20] = v7;
          result = (*(**(v7 + 16) + 8LL))(*(v7 + 16), a2);
          v8 = v4[19] > v6++;
        }
        while ( v8 );
      }
      else
      {
        v11 = 1;
        do
        {
          v12 = v4[18];
          v4[20] = v12;
          if ( a3 == 2 )
            result = (*(**(v12 + 16) + 16LL))(*(v12 + 16), a2);
          else
            result = std::__put_character_sequence<char,std::char_traits<char>>(std::cout, "Event not found!!", 17);
          v8 = v4[19] > v11++;
        }
        while ( v8 );
      }
    }
    else
    {
      v9 = a3 + 1;
      do
      {
        v10 = v4[18];
        v4[20] = v10;
        result = (***(v10 + 16))(*(v10 + 16), a2);
        v8 = v4[19] > v9++;
      }
      while ( v8 );
    }
  }
  return result;
}
// 1212340: using guessed type _OWORD std::cout[9];

//----- (00000000008EFDB0) ----------------------------------------------------
void __fastcall tween::Tweener::removeListener(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // x8
  __int64 *v4; // x0
  __int64 v5; // x8

  v2 = a1[18];
  a1[20] = v2;
  if ( a1 + 17 != v2 )
  {
    while ( v2[2] != a2 )
    {
      v2 = v2[1];
      a1[20] = v2;
      if ( a1 + 17 == v2 )
        return;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(std::cout, "\n-Listener removed", 18);
    v4 = a1[20];
    v5 = *v4;
    *(v5 + 8) = v4[1];
    *v4[1] = v5;
    --a1[19];
    ___ZdlPv(v4);
    a1[20] = a1[18];
  }
}
// 1212340: using guessed type _OWORD std::cout[9];
