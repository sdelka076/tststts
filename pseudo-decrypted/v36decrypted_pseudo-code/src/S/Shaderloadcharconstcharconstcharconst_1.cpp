//
// Group: Shaderloadcharconstcharconstcharconst_1
// Total functions: 1
//

//----- (000000000057303C) ----------------------------------------------------
__int64 __fastcall Shader::load(char const*,char const*,char const*)::$_1::operator()(unsigned int **a1)
{
  unsigned int *v1; // x19
  __int64 result; // x0
  char *Name; // x0
  char *v5; // x0
  char *v6; // x0
  char *v7; // x0
  char *v8; // x0
  char *v9; // x0
  char *v10; // x0
  char *v11; // x0
  char *v12; // x0
  char *v13; // x0
  char *v14; // x0

  v1 = *a1;
  String::operator=(s_tempErrorLog, "-");
  result = ShaderUtility::loadShader(35633, *a1[1]);
  v1[1] = result;
  if ( result )
  {
    String::operator=(s_tempErrorLog, "-");
    result = ShaderUtility::loadShader(35632, *a1[2]);
    v1[2] = result;
    if ( result )
    {
      *a1[3] = ShaderUtility::createProgram(v1, v1[1], result);
      Name = VertexAttr::getName(0);
      *(v1 + 56) = __glGetAttribLocation(*v1, Name) >= 0;
      v5 = VertexAttr::getName(1);
      *(v1 + 57) = __glGetAttribLocation(*v1, v5) >= 0;
      v6 = VertexAttr::getName(2);
      *(v1 + 58) = __glGetAttribLocation(*v1, v6) >= 0;
      v7 = VertexAttr::getName(3);
      *(v1 + 59) = __glGetAttribLocation(*v1, v7) >= 0;
      v8 = VertexAttr::getName(4);
      *(v1 + 60) = __glGetAttribLocation(*v1, v8) >= 0;
      v9 = VertexAttr::getName(5);
      *(v1 + 61) = __glGetAttribLocation(*v1, v9) >= 0;
      v10 = VertexAttr::getName(6);
      *(v1 + 62) = __glGetAttribLocation(*v1, v10) >= 0;
      v11 = VertexAttr::getName(7);
      *(v1 + 63) = __glGetAttribLocation(*v1, v11) >= 0;
      v12 = VertexAttr::getName(8);
      *(v1 + 64) = __glGetAttribLocation(*v1, v12) >= 0;
      v13 = VertexAttr::getName(9);
      *(v1 + 65) = __glGetAttribLocation(*v1, v13) >= 0;
      v14 = VertexAttr::getName(10);
      result = __glGetAttribLocation(*v1, v14);
      *(v1 + 66) = result >= 0;
    }
  }
  return result;
}
// 17FE10: using guessed type __int64 __fastcall __glGetAttribLocation(_QWORD, _QWORD);
// 11F6598: using guessed type int s_tempErrorLog[4];
