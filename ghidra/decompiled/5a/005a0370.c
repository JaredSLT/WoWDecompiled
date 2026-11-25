
void GfxShader_IndexCreateD3dByKind(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  ColonIndex_find_or_insert(param_1,param_2,param_3,param_4);
  if ((param_4 == 1) && (iVar1 = *param_1, *(int *)(iVar1 + 0x20) == 0)) {
    if (param_2 == 0) {
      GfxShader_CreateKind0ViaVtbl16c(iVar1);
    }
    else if (param_2 == 1) {
      GfxShader_CreateKind1ViaVtbl1a8(iVar1);
      return;
    }
  }
  return;
}

