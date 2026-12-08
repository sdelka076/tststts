//
// Group: scglTFBufferPtr
// Total functions: 9
//

//----- (000000000021AFB8) ----------------------------------------------------
// Alternative name is '_ZN6scglTF9BufferPtrC1Ev'
_QWORD *__fastcall scglTF::BufferPtr::BufferPtr(_QWORD *result)
{
  *result = 0;
  result[2] = 0;
  return result;
}

//----- (000000000027F920) ----------------------------------------------------
__int64 __fastcall scglTF::BufferPtr::getStride(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000003FD7FC) ----------------------------------------------------
bool __fastcall scglTF::BufferPtr::isValid(_QWORD *a1)
{
  return *a1 != 0;
}

//----- (000000000045BDC4) ----------------------------------------------------
// Alternative name is '_ZN6scglTF9BufferPtrC1ERKN2fx4gltf8DocumentERKNS2_10BufferViewE'
double __fastcall scglTF::BufferPtr::BufferPtr(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // x10
  __int64 v4; // x8
  double result; // d0

  v3 = a3[7];
  v4 = *(*(a2 + 160) + 96LL * a3[6] + 72);
  *(a1 + 12) = 0x100000001LL;
  *a1 = v4 + v3;
  *(a1 + 20) = a3[8];
  *&result = 0x100000001LL;
  return result;
}

//----- (000000000059C3D4) ----------------------------------------------------
__int64 __fastcall scglTF::BufferPtr::getElementSize(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000006244AC) ----------------------------------------------------
__int64 __fastcall scglTF::BufferPtr::getSize(__int64 a1)
{
  return *(a1 + 20);
}

//----- (000000000065B4D4) ----------------------------------------------------
__int64 __fastcall scglTF::BufferPtr::getElementType(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000072435C) ----------------------------------------------------
__int64 __fastcall scglTF::BufferPtr::isNormalized(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000007BC6D4) ----------------------------------------------------
// Alternative name is '_ZN6scglTF9BufferPtrC1ERKN2fx4gltf8DocumentERKNS2_8AccessorE'
__int64 __fastcall scglTF::BufferPtr::BufferPtr(__int64 result, __int64 a2, int *a3)
{
  __int64 v3; // x10
  __int64 v4; // x11
  int v5; // w13
  __int64 v6; // x8
  __int64 v7; // x9
  int v8; // w12
  int v9; // w13
  int v10; // w10
  int v11; // w13
  __int64 v12; // x8

  v3 = *a3;
  v4 = *(a2 + 184);
  v5 = *(a3 + 7);
  v6 = *(a2 + 160);
  v7 = *(v4 + (v3 << 6) + 24);
  if ( (v5 - 5120) > 6 )
    v8 = 0;
  else
    v8 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v5 - 5120)];
  switch ( *(a3 + 16) )
  {
    case 1:
      break;
    case 2:
      v8 *= 2;
      break;
    case 3:
      v8 *= 3;
      break;
    case 4:
    case 5:
      v8 *= 4;
      break;
    case 6:
      v8 *= 9;
      break;
    case 7:
      v8 *= 16;
      break;
    default:
      v8 = 0;
      break;
  }
  *(result + 8) = v5;
  if ( (v5 - 5120) > 6 )
    v9 = 0;
  else
    v9 = switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[(v5 - 5120)];
  *(result + 12) = v9;
  v10 = *(v4 + (v3 << 6) + 28);
  v11 = a3[1];
  v12 = *(v6 + 96 * v7 + 72);
  *(result + 16) = v8;
  *result = v12 + (v11 + v10);
  *(result + 20) = a3[2] * v8;
  *(result + 24) = *(a3 + 12);
  return result;
}
// E22B84: using guessed type _DWORD switch_table__ZN6scglTF8MeshDataC2ERKN2fx4gltf8DocumentERKNS2_9PrimitiveE_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13509[7];
