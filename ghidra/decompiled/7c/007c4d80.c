
void SetFallSuffixPath(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_110 [260];
  undefined1 local_c [8];
  
  iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
  SStr_CopyCapped(local_110,iVar1,0x104);
  puVar2 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar2 != (undefined1 *)0x0) {
    SStr_CopyCapped(local_c,puVar2,5);
    *puVar2 = 0;
  }
  SStr_AppendCapped(local_110,s___fall_0087d89c,0x104);
  SStr_AppendCapped(local_110,local_c,0x104);
  if (*(int *)(iVar1 + 0x108) == 0) {
    uVar3 = Crt_LockedFileTransfer_Count40(local_110,&DAT_00835140);
    *(undefined4 *)(iVar1 + 0x108) = uVar3;
  }
  *(undefined4 *)(iVar1 + 0x110) = param_1;
  *(undefined4 *)(iVar1 + 0x114) = param_2;
  return;
}

