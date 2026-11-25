
void __fastcall FillLocalAndPeerSockaddr(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_8;
  
  iVar2 = param_3;
  iVar1 = param_3 + 0x10;
  param_3 = 0x10;
  Ordinal_6(param_1,iVar1,&param_3);
  uVar3 = Ordinal_9(param_2);
  *(undefined2 *)(iVar2 + 0x12) = uVar3;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  local_8 = 0x10;
  Ordinal_5(param_1,iVar2,&local_8);
  uVar3 = Ordinal_9(param_2);
  *(undefined2 *)(iVar2 + 2) = uVar3;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}

