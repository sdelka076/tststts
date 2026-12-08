//
// Group: VertexBuffer
// Total functions: 11
//

//----- (00000000001A4088) ----------------------------------------------------
__int64 __fastcall VertexBuffer::destroyVbo(__int64 result)
{
  _DWORD *v1; // x19

  v1 = (result + 28);
  if ( *(result + 28) )
  {
    __glDeleteBuffers(1, v1);
    result = DebugPerformanceHud::delGenID(2, *v1);
    *v1 = 0;
  }
  return result;
}
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);

//----- (0000000000466824) ----------------------------------------------------
__int64 __fastcall VertexBuffer::createVbo(_DWORD *a1, __int64 a2, int a3)
{
  _DWORD *v3; // x22
  unsigned int v7; // w8

  v3 = a1 + 7;
  if ( a1[7] )
  {
    __glDeleteBuffers(1, v3);
    DebugPerformanceHud::delGenID(2, *v3);
    *v3 = 0;
  }
  a1[5] = a3;
  __glGenBuffers(1, v3);
  DebugPerformanceHud::addGenID(2, a1[7]);
  __glBindBuffer(34962, a1[7]);
  v7 = a1[4];
  if ( a3 )
    v7 *= a1[5];
  else
    a2 = 0;
  return __glBufferData(34962, v7, a2, 35044);
}
// 17E3B0: using guessed type __int64 __fastcall __glGenBuffers(_QWORD, _QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);

//----- (000000000058C6C0) ----------------------------------------------------
// Alternative name is '_ZN12VertexBufferC1EPKvjPK15VertexAttributej'
__int64 __fastcall VertexBuffer::VertexBuffer(__int64 a1, __int64 a2, int a3, unsigned int *a4, unsigned int a5)
{
  __int64 v5; // x25
  size_t v6; // x24
  void *v12; // x0
  __int64 v13; // x9
  int v14; // w10
  int v15; // w10
  int v16; // w11
  unsigned int *v17; // x12
  __int64 v18; // x13
  __int64 v19; // x14
  int v20; // w16
  __int64 v21; // x15
  int v22; // w17
  __int64 v23; // x11
  unsigned int *v24; // x9
  __int64 v25; // x12
  int v26; // w13

  v5 = a5;
  v6 = 16LL * a5;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = a5;
  *(a1 + 32) = 0x500000000LL;
  v12 = ___Znam(v6);
  *(a1 + 8) = v12;
  __memcpy(v12, a4, v6);
  *(a1 + 16) = 0;
  if ( a5 )
  {
    if ( a5 > 2 )
    {
      v13 = v5 & 0xFFFFFFFE;
      v15 = 0;
      v16 = 0;
      v17 = a4 + 6;
      v18 = v13;
      do
      {
        v20 = *(v17 - 5);
        v19 = *(v17 - 4);
        v22 = *(v17 - 1);
        v21 = *v17;
        v18 -= 2;
        v17 += 8;
        v15 += VertexAttrType::g_size[v19] * v20;
        v16 += VertexAttrType::g_size[v21] * v22;
      }
      while ( v18 );
      v14 = v16 + v15;
      if ( v13 == v5 )
        goto LABEL_9;
    }
    else
    {
      v13 = 0;
      v14 = 0;
    }
    v23 = v5 - v13;
    v24 = &a4[4 * v13 + 2];
    do
    {
      v26 = *(v24 - 1);
      v25 = *v24;
      --v23;
      v24 += 4;
      v14 += VertexAttrType::g_size[v25] * v26;
    }
    while ( v23 );
LABEL_9:
    *(a1 + 16) = v14;
  }
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
  return VertexBuffer::createVbo(a1, a2, a3);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E059F8: using guessed type unsigned int VertexAttrType::g_size[7];

//----- (000000000058D5EC) ----------------------------------------------------
__int64 __fastcall VertexBuffer::updateVboSubData(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // x1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = a1[7];
  a1[5] = a4;
  __glBindBuffer(34962, v5);
  return __glBufferSubData(34962, a3, (a1[5] * a1[4]), a2);
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 181F00: using guessed type __int64 __fastcall __glBufferSubData(_QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005FAE5C) ----------------------------------------------------
// Alternative name is '_ZN12VertexBufferD1Ev'
void __fastcall VertexBuffer::~VertexBuffer(__int64 a1)
{
  _DWORD *v1; // x20
  _DWORD *v3; // x20
  void *v4; // x0

  v1 = (a1 + 28);
  if ( *(a1 + 28) )
  {
    __glDeleteBuffers(1, v1);
    DebugPerformanceHud::delGenID(2, *v1);
    *v1 = 0;
  }
  v3 = (a1 + 32);
  if ( *(a1 + 32) )
  {
    __glDeleteBuffers(1, a1 + 32);
    DebugPerformanceHud::delGenID(2, *v3);
    *v3 = 0;
  }
  v4 = *(a1 + 8);
  if ( v4 )
    ___ZdaPv(v4);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 32) = 0;
  *(a1 + 24) = 0;
  *(a1 + 36) = 5;
}
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);

//----- (000000000063D340) ----------------------------------------------------
__int64 __fastcall VertexBuffer::createIbo(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v3; // x22
  __int64 v7; // x2
  __int64 v8; // x1

  v3 = (a1 + 32);
  if ( *(a1 + 32) )
  {
    __glDeleteBuffers(1, v3);
    DebugPerformanceHud::delGenID(2, *v3);
    *v3 = 0;
  }
  *(a1 + 24) = a3;
  __glGenBuffers(1, v3);
  DebugPerformanceHud::addGenID(2, *(a1 + 32));
  __glBindBuffer(34963, *(a1 + 32));
  if ( a3 )
  {
    v7 = a2;
    v8 = 2LL * *(a1 + 24);
  }
  else
  {
    v8 = 2;
    v7 = 0;
  }
  return __glBufferData(34963, v8, v7, 35044);
}
// 17E3B0: using guessed type __int64 __fastcall __glGenBuffers(_QWORD, _QWORD);
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);

//----- (0000000000642DB8) ----------------------------------------------------
__int64 __fastcall VertexBuffer::updateVbo(_DWORD *a1, __int64 a2, int a3)
{
  __int64 v4; // x1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = a1[7];
  a1[5] = a3;
  __glBindBuffer(34962, v4);
  __glBufferData(34962, (a1[5] * a1[4]), 0, 35044);
  return __glBufferData(34962, (a1[5] * a1[4]), a2, 35044);
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000072A3EC) ----------------------------------------------------
// Alternative name is '_ZN12VertexBufferC1EPK15VertexAttributej'
void *__fastcall VertexBuffer::VertexBuffer(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 v3; // x23
  size_t v4; // x22
  void *v8; // x0
  void *result; // x0
  __int64 v10; // x9
  int v11; // w10
  int v12; // w10
  int v13; // w11
  unsigned int *v14; // x12
  __int64 v15; // x13
  __int64 v16; // x14
  int v17; // w16
  __int64 v18; // x15
  int v19; // w17
  __int64 v20; // x11
  unsigned int *v21; // x9
  __int64 v22; // x12
  int v23; // w13

  v3 = a3;
  v4 = 16LL * a3;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = a3;
  *(a1 + 32) = 0x500000000LL;
  v8 = ___Znam(v4);
  *(a1 + 8) = v8;
  result = __memcpy(v8, a2, v4);
  *(a1 + 16) = 0;
  if ( a3 )
  {
    if ( a3 > 2 )
    {
      v10 = v3 & 0xFFFFFFFE;
      v12 = 0;
      v13 = 0;
      v14 = a2 + 6;
      v15 = v10;
      do
      {
        v17 = *(v14 - 5);
        v16 = *(v14 - 4);
        v19 = *(v14 - 1);
        v18 = *v14;
        v15 -= 2;
        v14 += 8;
        v12 += VertexAttrType::g_size[v16] * v17;
        v13 += VertexAttrType::g_size[v18] * v19;
      }
      while ( v15 );
      v11 = v13 + v12;
      if ( v10 == v3 )
        goto LABEL_9;
    }
    else
    {
      v10 = 0;
      v11 = 0;
    }
    v20 = v3 - v10;
    v21 = &a2[4 * v10 + 2];
    do
    {
      v23 = *(v21 - 1);
      v22 = *v21;
      --v20;
      v21 += 4;
      v11 += VertexAttrType::g_size[v22] * v23;
    }
    while ( v20 );
LABEL_9:
    *(a1 + 16) = v11;
  }
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// E059F8: using guessed type unsigned int VertexAttrType::g_size[7];

//----- (00000000008905F0) ----------------------------------------------------
__int64 __fastcall VertexBuffer::updateIbo(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = *(a1 + 32);
  *(a1 + 24) = a3;
  __glBindBuffer(34963, v4);
  __glBufferData(34963, 2LL * *(a1 + 24), 0, 35044);
  return __glBufferData(34963, 2LL * *(a1 + 24), a2, 35044);
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 180BC0: using guessed type __int64 __fastcall __glBufferData(_QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000899AF8) ----------------------------------------------------
__int64 __fastcall VertexBuffer::updateIboSubData(__int64 a1, __int64 a2, int a3, unsigned __int16 a4)
{
  __int64 v5; // x1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = *(a1 + 32);
  *(a1 + 24) = a4;
  __glBindBuffer(34963, v5);
  return __glBufferSubData(34963, a3, 2LL * *(a1 + 24), a2);
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 181F00: using guessed type __int64 __fastcall __glBufferSubData(_QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000978178) ----------------------------------------------------
__int64 __fastcall VertexBuffer::destroyIbo(__int64 result)
{
  _DWORD *v1; // x19

  v1 = (result + 32);
  if ( *(result + 32) )
  {
    __glDeleteBuffers(1, v1);
    result = DebugPerformanceHud::delGenID(2, *v1);
    *v1 = 0;
  }
  return result;
}
// 182AC0: using guessed type __int64 __fastcall __glDeleteBuffers(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
