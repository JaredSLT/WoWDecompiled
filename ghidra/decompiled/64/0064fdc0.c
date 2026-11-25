
undefined4 SCmd_RegisterDefList(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = SCmd_RegisterDef(*param_1,param_1[1],param_1[2],0,0,1,0xffffffff,param_1[3]);
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = param_1 + 4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 1;
}

