
void __fastcall OsNet_ParseHostFillSockaddr(undefined1 *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_24 [32];
  
  iVar2 = SStr_Chr();
  if (iVar2 != 0) {
    uVar3 = (iVar2 - (int)param_1) + 1;
    if (0x20 < uVar3) {
      uVar3 = 0x20;
    }
    SStr_CopyCapped(local_24,param_1,uVar3);
    param_1 = local_24;
    param_2 = SStr_AtoiSigned(iVar2 + 1);
  }
  *param_3 = 2;
  uVar1 = Ordinal_9(param_2);
  param_3[1] = uVar1;
  uVar4 = Ordinal_10(param_1);
  *(undefined4 *)(param_3 + 2) = uVar4;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 6) = 0;
  return;
}

