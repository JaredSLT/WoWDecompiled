
void __thiscall CGxDevice_PackThenAllocTexB8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(param_2 != 0,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB8OrErr57(2,*puVar1,param_1,FontAtlas_WalkRowsStore200,param_1);
  return;
}

