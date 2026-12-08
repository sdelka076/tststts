//
// Group: CSVNode
// Total functions: 22
//

//----- (00000000002A94DC) ----------------------------------------------------
// Alternative name is '_ZN7CSVNodeC1ERK6String'
__int64 __fastcall CSVNode::CSVNode(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x0

  v2 = a1 + 32;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 72));
  *(a1 + 97) = 0;
  String::operator=(a1 + 72, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  String::operator=(v2, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  v5 = String::operator=(a1 + 48, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  *a1 = 0;
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  *(a1 + 20) = 0;
  *(a1 + 88) = 0xFFFFFFFFLL;
  *(a1 + 24) = a1;
  return String::operator=(v5, a2);
}

//----- (000000000032A4D4) ----------------------------------------------------
void __fastcall CSVNode::cloneValuesFrom(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  int v8; // w9
  __int64 *v9; // x8
  unsigned __int64 v10; // x21
  __int64 v11; // x10
  __int64 v12; // x11
  _QWORD *v13; // x10
  __int64 v14; // x10
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x24
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x0
  int v28; // w26
  __int64 v29; // x21
  int v30; // w27
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x9
  unsigned __int64 v35; // x22
  __int64 v36; // x11
  int v37; // w9
  _QWORD *v38; // x10
  __int64 v39; // x9
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1

  CSVNode::destruct(a1);
  *(a1 + 97) = 1;
  String::operator=(a1 + 32, a2 + 32);
  *(a1 + 24) = a1;
  String::operator=(a1 + 48, a2 + 48);
  if ( *a2 )
  {
    v4 = CSVTable::clone(*a2);
    CSVTable::setParentNode(v4, *(a1 + 24));
    CSVNode::setTable(a1, v4);
  }
  v5 = *(a2 + 20);
  if ( *(a1 + 16) < v5 )
  {
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 20);
    v9 = *(a1 + 8);
    v10 = v7;
    v11 = (v8 - 1);
    if ( v8 < 1 )
      goto LABEL_17;
    v12 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v14 = 8 * v11 + 8;
      if ( v7 >= v9 + v14 || (v15 = v7 + v14 > v9, v13 = v7, !v15) )
      {
        v16 = v12 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v8 -= v12 & 0xFFFFFFFC;
        v18 = &v9[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v9 + 2);
        v20 = v12 & 0x1FFFFFFFCLL;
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
        v9 = v18;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_16;
      }
    }
    else
    {
      v13 = v7;
    }
    do
    {
      v23 = *v9++;
      --v8;
      *v13++ = v23;
    }
    while ( v8 > 0 );
LABEL_16:
    v9 = *(a1 + 8);
LABEL_17:
    if ( v9 )
      ___ZdaPv(v9);
    *(a1 + 8) = v10;
    *(a1 + 16) = v5;
  }
  if ( v5 >= 1 )
  {
    v24 = 0;
    while ( 1 )
    {
      v27 = CSVNode::clone(*(*(a2 + 8) + 8 * v24));
      v28 = *(a1 + 20);
      v29 = v27;
      if ( v28 != *(a1 + 16) )
        goto LABEL_23;
      v30 = 2 * v28 ? 2 * v28 : 5;
      if ( v28 >= v30 )
        goto LABEL_23;
      v31 = v30 >> 61 ? -1LL : 8LL * v30;
      v32 = ___Znam(v31);
      v33 = *(a1 + 8);
      v34 = (v28 - 1);
      v35 = v32;
      if ( v28 >= 1 )
        break;
LABEL_42:
      if ( v33 )
      {
        ___ZdaPv(v33);
        v28 = *(a1 + 20);
      }
      *(a1 + 8) = v35;
      *(a1 + 16) = v30;
LABEL_23:
      v25 = *(a1 + 8);
      *(a1 + 20) = v28 + 1;
      ++v24;
      *(v25 + 8LL * v28) = v29;
      v26 = *(a1 + 24);
      *(v29 + 64) = a1;
      *(v29 + 24) = v26;
      if ( v24 == v5 )
        return;
    }
    v36 = v34 + 1;
    if ( (v34 + 1) >= 4 )
    {
      v39 = v34;
      if ( v32 >= &v33[v39 + 1] || (v15 = v32 + v39 * 8 + 8 > v33, v37 = v28, v38 = v32, !v15) )
      {
        v40 = v36 & 0x1FFFFFFFCLL;
        v41 = (v32 + 16);
        v37 = v28 - (v36 & 0xFFFFFFFC);
        v42 = &v33[v40];
        v38 = (v32 + v40 * 8);
        v43 = (v33 + 2);
        v44 = v36 & 0x1FFFFFFFCLL;
        do
        {
          v45 = *(v43 - 1);
          v46 = *v43;
          v44 -= 4;
          v43 += 2;
          *(v41 - 1) = v45;
          *v41 = v46;
          v41 += 2;
        }
        while ( v44 );
        v33 = v42;
        if ( v36 == (v36 & 0x1FFFFFFFCLL) )
          goto LABEL_41;
      }
    }
    else
    {
      v37 = v28;
      v38 = v32;
    }
    do
    {
      v47 = *v33++;
      --v37;
      *v38++ = v47;
    }
    while ( v37 > 0 );
LABEL_41:
    v33 = *(a1 + 8);
    goto LABEL_42;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003953F8) ----------------------------------------------------
__int64 __fastcall CSVNode::getParentNode(__int64 a1)
{
  return *(a1 + 64);
}

//----- (0000000000395E58) ----------------------------------------------------
__int64 __fastcall CSVNode::clone(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x22
  __int64 v4; // x20
  __int64 **v5; // x26
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  int v11; // w9
  __int64 *v12; // x8
  unsigned __int64 v13; // x21
  __int64 v14; // x10
  __int64 v15; // x11
  _QWORD *v16; // x10
  __int64 v17; // x10
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x24
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x0
  int v31; // w27
  __int64 v32; // x21
  int v33; // w28
  __int64 v34; // x0
  unsigned __int64 v35; // x0
  __int64 *v36; // x8
  __int64 v37; // x9
  unsigned __int64 v38; // x22
  __int64 v39; // x11
  int v40; // w9
  _QWORD *v41; // x10
  __int64 v42; // x9
  __int64 v43; // x10
  _OWORD *v44; // x14
  __int64 *v45; // x13
  __int128 *v46; // x8
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1

  v2 = ___Znwm(0x68u);
  v3 = (v2 + 4);
  v4 = v2;
  v2[2] = 0;
  v2[1] = 0;
  v5 = (v2 + 1);
  String::String(v2 + 4);
  String::String((v4 + 48));
  String::String((v4 + 72));
  *(v4 + 97) = 0;
  String::operator=(v4 + 72, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  String::operator=(v3, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  v6 = String::operator=(v4 + 48, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  *v4 = 0;
  *(v4 + 64) = 0;
  *(v4 + 96) = 0;
  *(v4 + 20) = 0;
  *(v4 + 88) = 0xFFFFFFFFLL;
  *(v4 + 24) = v4;
  String::operator=(v6, a1 + 48);
  *(v4 + 97) = 1;
  String::operator=(v3, a1 + 32);
  *(v4 + 24) = v4;
  if ( *a1 )
  {
    v7 = CSVTable::clone(*a1);
    CSVTable::setParentNode(v7, v4);
    CSVNode::setTable(v4, v7);
  }
  v8 = *(a1 + 20);
  if ( *(v4 + 16) < v8 )
  {
    if ( v8 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v8;
    v10 = ___Znam(v9);
    v11 = *(v4 + 20);
    v12 = *(v4 + 8);
    v13 = v10;
    v14 = (v11 - 1);
    if ( v11 < 1 )
      goto LABEL_17;
    v15 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v17 = 8 * v14 + 8;
      if ( v10 >= v12 + v17 || (v18 = v10 + v17 > v12, v16 = v10, !v18) )
      {
        v19 = v15 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v11 -= v15 & 0xFFFFFFFC;
        v21 = &v12[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v12 + 2);
        v23 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v12 = v21;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_16;
      }
    }
    else
    {
      v16 = v10;
    }
    do
    {
      v26 = *v12++;
      --v11;
      *v16++ = v26;
    }
    while ( v11 > 0 );
LABEL_16:
    v12 = *v5;
LABEL_17:
    if ( v12 )
      ___ZdaPv(v12);
    *(v4 + 8) = v13;
    *(v4 + 16) = v8;
  }
  if ( v8 >= 1 )
  {
    v27 = 0;
    while ( 1 )
    {
      v30 = CSVNode::clone(*(*(a1 + 8) + 8 * v27));
      v31 = *(v4 + 20);
      v32 = v30;
      if ( v31 == *(v4 + 16) )
      {
        v33 = 2 * v31 ? 2 * v31 : 5;
        if ( v31 < v33 )
          break;
      }
LABEL_23:
      v28 = *(v4 + 8);
      *(v4 + 20) = v31 + 1;
      ++v27;
      *(v28 + 8LL * v31) = v32;
      v29 = *(v4 + 24);
      *(v32 + 64) = v4;
      *(v32 + 24) = v29;
      if ( v27 == v8 )
        return v4;
    }
    if ( v33 >> 61 )
      v34 = -1;
    else
      v34 = 8LL * v33;
    v35 = ___Znam(v34);
    v36 = *v5;
    v37 = (v31 - 1);
    v38 = v35;
    if ( v31 < 1 )
    {
LABEL_42:
      if ( v36 )
      {
        ___ZdaPv(v36);
        v31 = *(v4 + 20);
      }
      *(v4 + 8) = v38;
      *(v4 + 16) = v33;
      goto LABEL_23;
    }
    v39 = v37 + 1;
    if ( (v37 + 1) >= 4 )
    {
      v42 = v37;
      if ( v35 >= &v36[v42 + 1] || (v18 = v35 + v42 * 8 + 8 > v36, v40 = v31, v41 = v35, !v18) )
      {
        v43 = v39 & 0x1FFFFFFFCLL;
        v44 = (v35 + 16);
        v40 = v31 - (v39 & 0xFFFFFFFC);
        v45 = &v36[v43];
        v41 = (v35 + v43 * 8);
        v46 = (v36 + 2);
        v47 = v39 & 0x1FFFFFFFCLL;
        do
        {
          v48 = *(v46 - 1);
          v49 = *v46;
          v47 -= 4;
          v46 += 2;
          *(v44 - 1) = v48;
          *v44 = v49;
          v44 += 2;
        }
        while ( v47 );
        v36 = v45;
        if ( v39 == (v39 & 0x1FFFFFFFCLL) )
          goto LABEL_41;
      }
    }
    else
    {
      v40 = v31;
      v41 = v35;
    }
    do
    {
      v50 = *v36++;
      --v40;
      *v41++ = v50;
    }
    while ( v40 > 0 );
LABEL_41:
    v36 = *v5;
    goto LABEL_42;
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003AEB44) ----------------------------------------------------
// Alternative name is '_ZN7CSVNodeC1EP14LogicArrayListI10StringViewERK6String'
__int64 __fastcall CSVNode::CSVNode(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 v7; // x0
  __int64 result; // x0

  v3 = a1 + 32;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 72));
  *(a1 + 97) = 0;
  String::operator=(a1 + 72, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  String::operator=(v3, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  v7 = String::operator=(a1 + 48, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  *a1 = 0;
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  *(a1 + 20) = 0;
  *(a1 + 88) = 0xFFFFFFFFLL;
  *(a1 + 24) = a1;
  result = String::operator=(v7, a3);
  if ( a2 )
    return CSVNode::load(a1, a2, 0, 0);
  return result;
}

//----- (0000000000405578) ----------------------------------------------------
__int64 __fastcall CSVNode::setName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 32, a2);
}

//----- (000000000044483C) ----------------------------------------------------
__int64 __fastcall CSVNode::equals(__int64 a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x1
  __int64 result; // x0
  __int64 v7; // x21
  __int64 v8; // x22

  if ( a2 == a1 )
    return 1;
  if ( a2 )
  {
    if ( String::equals(a2 + 32, a1 + 32) )
    {
      v4 = *(a2 + 20);
      if ( v4 == *(a1 + 20) )
      {
        v5 = *a1;
        if ( *a2 )
        {
          if ( v5 && (CSVTable::equals(*a2, v5) & 1) != 0 )
          {
            v4 = *(a1 + 20);
            if ( v4 < 1 )
              return 1;
            goto LABEL_12;
          }
        }
        else if ( !v5 )
        {
          if ( v4 < 1 )
            return 1;
LABEL_12:
          v7 = 0;
          v8 = v4;
          while ( (CSVNode::equals(*(*(a1 + 8) + 8 * v7), *(*(a2 + 8) + 8 * v7)) & 1) != 0 )
          {
            ++v7;
            result = 1;
            if ( v8 == v7 )
              return result;
          }
        }
      }
    }
  }
  return 0;
}

//----- (0000000000444FD0) ----------------------------------------------------
double __fastcall CSVNode::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  void *v4; // x0
  void *v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  void *v8; // x21
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x21
  __int64 v12; // x8
  _QWORD *v13; // x20
  void *v14; // x0
  double result; // d0

  v2 = *a1;
  if ( v2 )
  {
    CSVTable::destruct(v2);
    v3 = *a1;
    if ( *a1 )
    {
      v4 = v3[4];
      if ( v4 )
        ___ZdaPv(v4);
      v3[4] = 0;
      v3[5] = 0;
      v5 = v3[2];
      if ( v5 )
        ___ZdaPv(v5);
      v3[2] = 0;
      v3[3] = 0;
      v6 = *v3;
      if ( *v3 )
      {
        v8 = (v6 - 8);
        v7 = *(v6 - 8);
        if ( v7 )
        {
          v9 = 16 * v7;
          v10 = v6 - 16;
          do
          {
            String::~String(v10 + v9);
            v9 -= 16;
          }
          while ( v9 );
        }
        ___ZdaPv(v8);
      }
      ___ZdlPv(v3);
    }
    *a1 = 0;
  }
  v11 = *(a1 + 20);
  if ( v11 >= 1 )
  {
    do
    {
      v12 = *(a1 + 8) + 8 * v11;
      v13 = *(v12 - 8);
      --v11;
      if ( v13 )
      {
        CSVNode::destruct(*(v12 - 8));
        String::~String((v13 + 9));
        String::~String((v13 + 6));
        String::~String((v13 + 4));
        v14 = v13[1];
        if ( v14 )
          ___ZdaPv(v14);
        ___ZdlPv(v13);
      }
    }
    while ( v11 > 0 );
  }
  *(a1 + 97) = 0;
  String::operator=(a1 + 72, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  String::operator=(a1 + 32, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  String::operator=(a1 + 48, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  *a1 = 0;
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  *(a1 + 24) = 0;
  *(a1 + 88) = 0xFFFFFFFFLL;
  *(a1 + 20) = 0;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (0000000000553554) ----------------------------------------------------
// Alternative name is '_ZN7CSVNodeC1Ev'
double __fastcall CSVNode::CSVNode(__int64 a1)
{
  __int64 v1; // x20
  double result; // d0

  v1 = a1 + 32;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 72));
  *(a1 + 97) = 0;
  String::operator=(a1 + 72, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  String::operator=(v1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  String::operator=(a1 + 48, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  *a1 = 0;
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  *(a1 + 20) = 0;
  *(a1 + 88) = 0xFFFFFFFFLL;
  *(a1 + 24) = a1;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (000000000058E208) ----------------------------------------------------
char *__usercall CSVNode::parseLine@<X0>(
        __int64 a1@<X0>,
        __int128 *a2@<X1>,
        int a3@<W2>,
        int a4@<W3>,
        int a5@<W4>,
        __int64 a6@<X8>)
{
  int v11; // w21
  __int128 v12; // q0
  int v13; // w0
  int v14; // w25
  int v15; // w24
  int v16; // w22
  int v17; // w19
  char v18; // w26
  char v19; // w23
  int v20; // w28
  int v21; // w0
  int v22; // w27
  int v23; // w0
  __int64 v24; // x26
  _BOOL4 v25; // w9
  int v26; // w27
  int v27; // w8
  __int64 v28; // x28
  __int64 v29; // x27
  int v30; // w1
  _QWORD *v31; // x27
  int ColumnTypeCount; // w0
  _DWORD *ColumnName; // x0
  int v34; // w19
  int v37; // [xsp+14h] [xbp-1BCh]
  __int64 v38; // [xsp+18h] [xbp-1B8h]
  int v39; // [xsp+2Ch] [xbp-1A4h]
  int v40; // [xsp+30h] [xbp-1A0h]
  int v41; // [xsp+34h] [xbp-19Ch]
  __int64 *v42; // [xsp+38h] [xbp-198h]
  int v43; // [xsp+44h] [xbp-18Ch]
  _QWORD v44[2]; // [xsp+48h] [xbp-188h] BYREF
  _QWORD v45[2]; // [xsp+58h] [xbp-178h] BYREF
  _QWORD v46[2]; // [xsp+68h] [xbp-168h] BYREF
  _QWORD v47[2]; // [xsp+78h] [xbp-158h] BYREF
  _QWORD v48[2]; // [xsp+88h] [xbp-148h] BYREF
  _BYTE v49[4]; // [xsp+98h] [xbp-138h] BYREF
  int v50[4]; // [xsp+A8h] [xbp-128h] BYREF
  int v51[4]; // [xsp+B8h] [xbp-118h] BYREF
  _BYTE v52[16]; // [xsp+C8h] [xbp-108h] BYREF
  char v53[16]; // [xsp+D8h] [xbp-F8h] BYREF
  _BYTE v54[16]; // [xsp+E8h] [xbp-E8h] BYREF
  __int128 v55; // [xsp+F8h] [xbp-D8h] BYREF
  __int64 v56; // [xsp+108h] [xbp-C8h]
  __int128 v57; // [xsp+110h] [xbp-C0h] BYREF
  __int64 v58; // [xsp+120h] [xbp-B0h]
  __int128 v59; // [xsp+130h] [xbp-A0h] BYREF
  __int64 v60; // [xsp+140h] [xbp-90h]
  __int128 v61; // [xsp+150h] [xbp-80h] BYREF
  __int64 v62; // [xsp+160h] [xbp-70h]

  v43 = a3;
  v11 = a3 != -1;
  StringView::StringView(&v61);
  v12 = *a2;
  v60 = *(a2 + 2);
  v59 = v12;
  v13 = StringView::indexOf(&v59, 34, 0);
  v14 = *(a2 + 2);
  v15 = v13;
  v42 = a2;
  StringView::StringView(&v57);
  v40 = a4;
  v16 = 0;
  v38 = a6;
  if ( v14 >= 1 )
  {
    v37 = a5 - 2;
    v17 = 0;
    v18 = 0;
    v19 = 1;
    v41 = 0;
    v39 = -1;
    if ( !v15 )
      goto LABEL_7;
LABEL_9:
    v20 = v17;
    v23 = StringView::indexOf(&v59, 44, v17);
    if ( v23 == v17 )
    {
      v20 = ++v17;
      v22 = v17;
    }
    else
    {
      if ( v23 == -1 )
        v22 = v14;
      else
        v22 = v23;
      v17 = v22 + 1;
    }
    while ( 1 )
    {
      StringView::substring(v42, v20, v22, &v55);
      if ( !HIDWORD(v55) )
        goto LABEL_23;
      if ( (v18 & 1) == 0 )
        break;
      v18 = 1;
      if ( v41 < 1 || ((v11 ^ 1) & 1) == 0 )
        goto LABEL_23;
      if ( (v19 & 1) != 0 )
      {
        v24 = ___Znwm(0x40u);
        CSVTable::CSVTable(v24, a1, -1, v37);
        CSVNode::setTable(a1, v24);
        String::String(v54, &v57);
        CSVTable::addColumn(v24, v54);
        String::~String(v54);
        *(a1 + 92) = 0;
        v39 = 1;
        v18 = 1;
        v19 = 1;
        v11 = 1;
        v43 = v16;
      }
      else
      {
        v19 = 0;
        v18 = 1;
        *(*(a1 + 24) + 96LL) = 1;
        if ( (v11 & 1) == 0 )
          goto LABEL_40;
      }
LABEL_24:
      v26 = v16 - v43;
      if ( v16 - v43 < 0 )
        goto LABEL_40;
      v27 = *(a1 + 92);
      if ( !v27 )
      {
        if ( HIDWORD(v55) )
        {
          v29 = *a1;
          String::String(v52, &v55);
          CSVTable::addColumn(v29, v52);
          String::~String(v52);
          if ( (v11 & 1) == 0 )
            goto LABEL_41;
          goto LABEL_4;
        }
        goto LABEL_40;
      }
      if ( v27 == 1 )
      {
        if ( StringView::equalsIgnoreCase(&v55, "string") || StringView::equalsIgnoreCase(&v55, "stringarray") )
        {
          v30 = 0;
        }
        else if ( StringView::equalsIgnoreCase(&v55, "int") || StringView::equalsIgnoreCase(&v55, "intarray") )
        {
          v30 = 1;
        }
        else if ( StringView::equalsIgnoreCase(&v55, "boolean") || StringView::equalsIgnoreCase(&v55, "booleanarray") )
        {
          v30 = 2;
        }
        else
        {
          String::String(v51);
          if ( HIDWORD(v55) )
          {
            String::String(v49, &v55);
            String::format(v50, "Invalid column type '%s'");
            String::operator=(v51, v50);
            String::~String(v50);
            String::~String(v49);
          }
          else
          {
            String::operator=(v51, "Empty column type");
          }
          operator+(v51, ", column name ", v44);
          v31 = *a1;
          ColumnTypeCount = CSVTable::getColumnTypeCount(*a1);
          ColumnName = CSVTable::getColumnName(v31, ColumnTypeCount);
          operator+(v44, ColumnName, v45);
          operator+(v45, ", file ", v46);
          operator+(v46, (*(a1 + 24) + 48LL), v47);
          operator+(v47, ". Expecting: int/string/boolean", v48);
          Debugger::error(v48);
          String::~String(v48);
          String::~String(v47);
          String::~String(v46);
          String::~String(v45);
          String::~String(v44);
          String::~String(v51);
          v30 = -1;
        }
        CSVTable::addColumnType(*a1, v30);
        v39 = 2;
LABEL_40:
        if ( (v11 & 1) == 0 )
          goto LABEL_41;
        goto LABEL_4;
      }
      if ( v27 != 2 )
        goto LABEL_40;
      if ( !v26 && HIDWORD(v55) )
        CSVTable::createRow(*a1);
      v28 = *a1;
      String::String(v53, &v55);
      CSVTable::addAndConvertValue(v28, v53, v26);
      String::~String(v53);
      if ( (v11 & 1) == 0 )
      {
LABEL_41:
        v41 = DWORD2(v55);
        if ( (v19 & 1) != 0 )
        {
          v57 = v55;
          v58 = v56;
        }
        goto LABEL_5;
      }
LABEL_4:
      if ( v16 >= v40 )
      {
        ++v16;
        goto LABEL_59;
      }
LABEL_5:
      ++v16;
      if ( v17 >= v14 )
        goto LABEL_56;
      if ( v17 != v15 )
        goto LABEL_9;
LABEL_7:
      v20 = v15 + 1;
      v21 = StringView::indexOf(&v59, STRING_END_MARKER, v15 + 1);
      if ( v21 == -1 )
      {
        v17 = v14 + 1;
        v22 = v14 - 1;
      }
      else
      {
        v17 = v21 + 2;
        v22 = v21;
        v15 = StringView::indexOf(&v59, 34, v21 + 2);
      }
    }
    v18 = 1;
    v61 = v55;
    v62 = v56;
    v25 = v16 >= v43;
    v19 &= v25;
    v11 &= v25;
    *(*(a1 + 24) + 88LL) = v16;
LABEL_23:
    if ( (v11 & 1) == 0 )
      goto LABEL_40;
    goto LABEL_24;
  }
  v39 = -1;
LABEL_56:
  if ( (v11 & 1) != 0 )
  {
LABEL_59:
    v34 = 1;
    if ( v16 >= v43 && *(a1 + 92) == 2 && v16 <= v40 )
    {
      do
        CSVTable::addAndConvertValue(*a1, NULL_STRING, v16 - v43);
      while ( v16++ < v40 );
      v34 = 1;
    }
  }
  else
  {
    v34 = 0;
  }
  if ( v39 != -1 )
  {
    *(a1 + 92) = v39;
    if ( v39 == 2 )
    {
      CSVTable::validateColumnTypes(*a1);
      if ( v34 )
        return String::String(v38, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
      return String::String(v38, &v61);
    }
    CSVTable::columnNamesLoaded(*a1);
  }
  if ( v34 )
    return String::String(v38, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
  return String::String(v38, &v61);
}
// 58E790: conditional instruction was optimized away because %var_1A4.4==1
// 11F7E18: using guessed type _QWORD STRING_END_MARKER[2];

//----- (00000000005FDD1C) ----------------------------------------------------
__int64 __fastcall CSVNode::getFileName(__int64 a1)
{
  return *(a1 + 24) + 48LL;
}

//----- (000000000064CD94) ----------------------------------------------------
__int64 __fastcall CSVNode::load(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // w27
  int v9; // w25
  __int64 v10; // x1
  __int64 v11; // x1
  int v12; // t1
  __int64 v13; // x23
  __int64 v14; // x8
  int v15; // w21
  _QWORD *v16; // x0
  __int64 v17; // x23
  _QWORD *v18; // x24
  int v19; // w0
  int v20; // w26
  int v21; // w28
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x23
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1
  __int64 v40; // x8
  __int64 v41; // x8
  int v43[4]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v44[2]; // [xsp+10h] [xbp-70h] BYREF
  int v45; // [xsp+28h] [xbp-58h]
  int v46; // [xsp+2Ch] [xbp-54h]

  v4 = *(a2 + 12);
  String::String(v44);
  if ( v4 <= a3 )
  {
LABEL_40:
    String::operator=(*(a1 + 24) + 72LL, NULL_STRING);
    a3 = 0x7FFFFFFF;
    *(*(a1 + 24) + 88LL) = -1;
    *(a1 + 92) = -1;
    goto LABEL_41;
  }
  v9 = -1;
  v45 = a4;
  v46 = 0x7FFFFFFF;
  while ( 1 )
  {
    while ( 1 )
    {
      v10 = *(a1 + 24);
      v12 = *(v10 + 72);
      v11 = v10 + 72;
      if ( v12 )
        break;
      v13 = *a2 + 24LL * a3;
      if ( StringView::startsWith(v13, "###") || StringView::startsWith(v13, "\"###") )
        goto LABEL_40;
      CSVNode::parseLine(a1, (*a2 + 24LL * a3), v9, v46, v4 - a3, v43);
      String::operator=(v44, v43);
      String::~String(v43);
      if ( v9 == -1 )
      {
        if ( *a1 )
        {
          v9 = *(*(a1 + 24) + 88LL);
          v46 = v9 + CSVTable::getColumnCount(*a1) - 1;
          if ( !LODWORD(v44[0]) )
            goto LABEL_3;
        }
        else
        {
          v9 = -1;
          if ( !LODWORD(v44[0]) )
            goto LABEL_3;
        }
        goto LABEL_11;
      }
      if ( LODWORD(v44[0]) )
        goto LABEL_11;
LABEL_3:
      if ( v4 <= ++a3 )
        goto LABEL_40;
    }
    String::operator=(v44, v11);
    String::operator=(*(a1 + 24) + 72LL, NULL_STRING);
    if ( !LODWORD(v44[0]) )
      goto LABEL_3;
LABEL_11:
    v14 = *(a1 + 24);
    v15 = *(v14 + 88);
    if ( v15 < a4 )
      break;
    if ( *a1 )
      goto LABEL_3;
    v16 = ___Znwm(0x68u);
    v17 = (v16 + 4);
    v18 = v16;
    v16[1] = 0;
    v16[2] = 0;
    String::String(v16 + 4);
    String::String(v18 + 6);
    String::String(v18 + 9);
    *(v18 + 97) = 0;
    String::operator=((v18 + 9), &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
    String::operator=(v17, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
    String::operator=((v18 + 6), &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12757);
    *v18 = 0;
    v18[8] = 0;
    v18[11] = 0xFFFFFFFFLL;
    *(v18 + 96) = 0;
    *(v18 + 5) = 0;
    v18[3] = *(a1 + 24);
    String::operator=(v17, v44);
    v19 = CSVNode::load(v18, a2, (a3 + 1), (v15 + 1));
    v20 = *(a1 + 20);
    a3 = v19;
    if ( v20 == *(a1 + 16) )
    {
      v21 = 2 * v20 ? 2 * v20 : 5;
      if ( v20 < v21 )
      {
        if ( v21 >> 61 )
          v22 = -1;
        else
          v22 = 8LL * v21;
        v23 = ___Znam(v22);
        v24 = *(a1 + 8);
        v25 = (v20 - 1);
        v26 = v23;
        if ( v20 >= 1 )
        {
          v27 = v25 + 1;
          if ( (v25 + 1) < 4 )
          {
            v28 = v20;
            v29 = v23;
            goto LABEL_34;
          }
          v30 = v25;
          if ( v23 < &v24[v30 + 1] )
          {
            v31 = v23 + v30 * 8 + 8 > v24;
            v28 = v20;
            v29 = v23;
            if ( v31 )
              goto LABEL_47;
          }
          v32 = v27 & 0x1FFFFFFFCLL;
          v33 = (v23 + 16);
          v28 = v20 - (v27 & 0xFFFFFFFC);
          v34 = &v24[v32];
          v29 = (v23 + v32 * 8);
          v35 = (v24 + 2);
          v36 = v27 & 0x1FFFFFFFCLL;
          do
          {
            v37 = *(v35 - 1);
            v38 = *v35;
            v36 -= 4;
            v35 += 2;
            *(v33 - 1) = v37;
            *v33 = v38;
            v33 += 2;
          }
          while ( v36 );
          v24 = v34;
          if ( v27 != (v27 & 0x1FFFFFFFCLL) )
          {
LABEL_47:
            do
            {
LABEL_34:
              v39 = *v24++;
              --v28;
              *v29++ = v39;
            }
            while ( v28 > 0 );
          }
          v24 = *(a1 + 8);
        }
        if ( v24 )
        {
          ___ZdaPv(v24);
          v20 = *(a1 + 20);
        }
        *(a1 + 8) = v26;
        *(a1 + 16) = v21;
      }
    }
    v40 = *(a1 + 8);
    *(a1 + 20) = v20 + 1;
    *(v40 + 8LL * v20) = v18;
    v41 = *(a1 + 24);
    v18[8] = a1;
    v18[3] = v41;
    a4 = v45;
    if ( v4 <= a3 )
      goto LABEL_40;
  }
  if ( *(v14 + 96) )
  {
    *(v14 + 96) = 0;
    String::operator=(v14 + 72, NULL_STRING);
  }
  else
  {
    String::operator=(v14 + 72, v44);
  }
LABEL_41:
  String::~String(v44);
  return a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000687F14) ----------------------------------------------------
__int64 __fastcall CSVNode::getName(__int64 a1)
{
  return a1 + 32;
}

//----- (0000000000728A00) ----------------------------------------------------
__int64 __fastcall CSVNode::getNodeCount(__int64 a1)
{
  return *(a1 + 20);
}

//----- (0000000000866B10) ----------------------------------------------------
__int64 __fastcall CSVNode::removeNode(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x12
  __int64 v5; // x9
  int v6; // w14
  int v7; // w11
  unsigned __int64 v8; // x15
  __int64 v9; // x12
  __int64 v10; // x8
  _OWORD *v11; // x9
  __int128 v12; // q1
  _QWORD *v13; // x8

  v2 = *(result + 20);
  if ( v2 >= 1 )
  {
    v3 = *(result + 8);
    v4 = 0;
    v5 = 0;
    v6 = v2 - 2;
    while ( *(v3 + 8 * v5) != a2 )
    {
      ++v5;
      --v6;
      v4 += 0x100000000LL;
      if ( v2 == v5 )
        return result;
    }
    if ( v5 != -1 )
    {
      *(result + 20) = v2 - 1;
      if ( v2 - 1 > v5 )
      {
        v7 = v2 - 1 - v5;
        if ( v7 >= 1 )
        {
          v8 = (v2 - v5 - 2) + 1LL;
          v9 = v3 + (v4 >> 29);
          if ( v8 <= 3 )
            goto LABEL_13;
          v9 += 8 * (v8 & 0x1FFFFFFFCLL);
          v7 = (~(v6 + 1) | 3) + v2 - v5;
          v10 = ((v2 - 2 - v5) + 1LL) & 0x1FFFFFFFCLL;
          v11 = (v3 + 8LL * v5 + 16);
          do
          {
            v12 = *(v11 + 8);
            v10 -= 4;
            *(v11 - 1) = *(v11 - 8);
            *v11 = v12;
            v11 += 2;
          }
          while ( v10 );
          if ( v8 != (v8 & 0x1FFFFFFFCLL) )
          {
LABEL_13:
            v13 = (v9 + 8);
            do
            {
              --v7;
              *(v13 - 1) = *v13;
              ++v13;
            }
            while ( v7 > 0 );
          }
        }
      }
      *(a2 + 24) = 0;
      *(a2 + 64) = 0;
    }
  }
  return result;
}

//----- (00000000008715DC) ----------------------------------------------------
__int64 __fastcall CSVNode::getRoot(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000008C68DC) ----------------------------------------------------
__int64 __fastcall CSVNode::isCloned(__int64 a1)
{
  return *(a1 + 97);
}

//----- (00000000008CA0B0) ----------------------------------------------------
__int64 __fastcall CSVNode::getNodeByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21
  bool v7; // w0

  v2 = *(a1 + 20);
  while ( 1 )
  {
    v5 = v2 - 1;
    if ( v2 < 1 )
      break;
    v6 = *(*(a1 + 8) + 8 * v2 - 8);
    v7 = String::equals(v6 + 32, a2);
    v2 = v5;
    if ( v7 )
      return v6;
  }
  return 0;
}

//----- (0000000000921A90) ----------------------------------------------------
void __fastcall CSVNode::addNode(__int64 a1, __int64 a2)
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
  __int64 v24; // x8
  __int64 v25; // x8

  v2 = *(a1 + 20);
  if ( v2 != *(a1 + 16) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 8);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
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
          goto LABEL_18;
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
LABEL_18:
    v8 = *(a1 + 8);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 20);
  }
  *(a1 + 8) = v10;
  *(a1 + 16) = v5;
LABEL_22:
  v24 = *(a1 + 8);
  *(a1 + 20) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
  v25 = *(a1 + 24);
  *(a2 + 64) = a1;
  *(a2 + 24) = v25;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009638F4) ----------------------------------------------------
void __fastcall CSVNode::setTable(__int64 a1, __int64 a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-40h] BYREF
  _QWORD v5[2]; // [xsp+10h] [xbp-30h] BYREF
  _QWORD v6[2]; // [xsp+20h] [xbp-20h] BYREF

  if ( *a1 )
  {
    operator+("CSV node already has a table, file:", *(a1 + 24) + 48LL, v4);
    operator+(v4, ", node ", v5);
    operator+(v5, (a1 + 32), v6);
    Debugger::error(v6);
    String::~String(v6);
    String::~String(v5);
    String::~String(v4);
  }
  *a1 = a2;
}

//----- (00000000009791EC) ----------------------------------------------------
__int64 __fastcall CSVNode::getNodeAt(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 8LL * a2);
}

//----- (000000000097C338) ----------------------------------------------------
__int64 __fastcall CSVNode::getTable(__int64 a1)
{
  return *a1;
}
