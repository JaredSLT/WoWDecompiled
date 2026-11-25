
undefined4 CGxDevice_CreateBuf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x20,s_E__build_buildWoW_ENGINE_Source__0085aea4,0x7bb,0);
  if (iVar1 != 0) {
    uVar2 = CGxBuf_Init(param_1,param_2,param_3,param_4);
    CGxPool_LinkBuf(uVar2);
    return uVar2;
  }
  CGxPool_LinkBuf(0);
  return 0;
}

