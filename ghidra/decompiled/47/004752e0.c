
void __fastcall NameGen_CountSlidingKeysAndQsort(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_54 [64];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  DictionaryRecord_FreeBlock();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  DictionaryRecord_ReserveSlots(10000,1);
  *(undefined4 *)(param_1 + 0x10) = 10000;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      iVar4 = local_8;
      SStr_PrintfVaStack(local_54,0x40,&DAT_00838a90,*(undefined4 *)(*(int *)(param_1 + 8) + local_8 * 4))
      ;
      thunk_Crt_strlwr(local_54);
      local_c = SStr_Len(local_54);
      iVar3 = 0;
      local_c = local_c + -1;
      if (0 < local_c) {
        do {
          local_14 = 0;
          local_10 = 0;
          SStr_CopyCapped(&local_14,local_54 + iVar3,4);
          iVar4 = 0;
          local_10 = 1;
          if (0 < *(int *)(param_1 + 0x1c)) {
            do {
              iVar2 = SStr_CmpN(*(int *)(param_1 + 0x14) + iVar4 * 8,&local_14,0x7fffffff);
              if (iVar2 == 0) {
                piVar1 = (int *)(*(int *)(param_1 + 0x14) + 4 + iVar4 * 8);
                *piVar1 = *piVar1 + 1;
                goto LAB_004753d2;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(param_1 + 0x1c));
          }
          iVar4 = *(int *)(param_1 + 0x1c);
          iVar2 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x1c) = iVar4 + 1;
          *(undefined4 *)(iVar2 + iVar4 * 8) = local_14;
          *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = local_10;
LAB_004753d2:
          iVar3 = iVar3 + 1;
          iVar4 = local_8;
        } while (iVar3 < local_c);
      }
      local_8 = iVar4 + 1;
    } while (local_8 < *(int *)(param_1 + 4));
  }
  CRT_qsort(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c),8,SStr_CmpNStackedQwordPair);
  return;
}

