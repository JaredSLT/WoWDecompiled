
undefined4 __thiscall WowConnection_HostColonPortConnect(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_104 [256];
  
  iVar2 = SStr_Chr();
  if (iVar2 == 0) {
    uVar3 = 0x100;
    *(undefined2 *)(param_1 + 0x68) = 0;
  }
  else {
    uVar1 = SStr_AtoiSigned(iVar2 + 1);
    *(undefined2 *)(param_1 + 0x68) = uVar1;
    uVar3 = (iVar2 - param_2) + 1;
    if (0xff < uVar3) {
      uVar3 = 0x100;
    }
  }
  SStr_CopyCapped(local_104,param_2,uVar3);
  WowConnection_ResolveThenBindConnect(local_104,*(undefined2 *)(param_1 + 0x68),param_3);
  return 1;
}

