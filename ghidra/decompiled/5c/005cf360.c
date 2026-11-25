
void __thiscall TEXTURECACHEROW_ResizeFor256Div(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint local_8;
  
  *(uint *)(param_1 + 4) = param_2;
  uVar1 = (uint)(0x100 / (ulonglong)param_3);
  if (uVar1 != *(uint *)(param_1 + 0x10)) {
    if (uVar1 == 0) {
      TEXTURECACHEROW_FreeRows();
      *(uint *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x14);
      param_2 = uVar1;
      if (uVar1 < *(uint *)(param_1 + 0x10)) {
        do {
          TEXTURECACHEROW_RowDeletingDtor(0);
          param_2 = param_2 + 1;
        } while (param_2 < *(uint *)(param_1 + 0x10));
      }
      *(uint *)(param_1 + 0xc) = uVar1;
      iVar2 = SMem3_ReallocCopyZeroTail(iVar5,uVar1 << 4,s___AUTEXTURECACHEROW___0085f748,0xfffffffe,0x10);
      *(int *)(param_1 + 0x14) = iVar2;
      if (iVar2 == 0) {
        uVar3 = SMem3_AllocThenZeroIfFlag8(uVar1 << 4,s___AUTEXTURECACHEROW___0085f748,0xfffffffe,0);
        *(undefined4 *)(param_1 + 0x14) = uVar3;
        if (iVar5 != 0) {
          local_8 = *(uint *)(param_1 + 0x10);
          if (uVar1 < *(uint *)(param_1 + 0x10)) {
            local_8 = uVar1;
          }
          if (local_8 != 0) {
            param_2 = 0;
            iVar2 = iVar5;
            do {
              if (*(int *)(param_1 + 0x14) + param_2 != 0) {
                TEXTURECACHEROW_CopyHeaderInitSentinel(iVar2);
              }
              TEXTURECACHEROW_RowDeletingDtor(0);
              param_2 = param_2 + 0x10;
              iVar2 = iVar2 + 0x10;
              local_8 = local_8 - 1;
            } while (local_8 != 0);
          }
          SMem3_FreeLockedAlways1(iVar5,s___AUTEXTURECACHEROW___0085f748,0xfffffffe,0);
        }
      }
      param_2 = *(uint *)(param_1 + 0x10);
      if (param_2 < uVar1) {
        iVar5 = param_2 << 4;
        param_2 = uVar1 - param_2;
        do {
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar5);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0;
            TEXTURECACHEROW_InitSentinel18();
          }
          iVar5 = iVar5 + 0x10;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
      *(uint *)(param_1 + 0x10) = uVar1;
    }
  }
  if (uVar1 != 0) {
    iVar5 = 0;
    do {
      *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x14)) = 0x100;
      iVar5 = iVar5 + 0x10;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

