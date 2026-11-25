
void __fastcall M2Cache_ExpireIdle(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = thunk_ServerLink_TruncTickOrTsc();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0xc);
  while ((iVar2 != 0 && (29999 < (uint)(iVar5 - *(int *)(iVar2 + 0x1c))))) {
    iVar3 = *(int *)(iVar2 + 0x18);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      *(int **)(param_1 + 0x10) = piVar1;
    }
    else {
      *(int **)(iVar3 + 0x14) = piVar1;
    }
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    if (*(undefined4 **)(iVar2 + 0xc) != (undefined4 *)0x0) {
      uVar4 = **(undefined4 **)(iVar2 + 0xc);
      WorkList85670_WaitThenRequeue();
      *(undefined4 *)(iVar2 + 0xc) = 0;
      SFile_CloseAndFreeFile(uVar4);
    }
    M2CacheEntry_Destroy();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
    iVar2 = *piVar1;
  }
  return;
}

