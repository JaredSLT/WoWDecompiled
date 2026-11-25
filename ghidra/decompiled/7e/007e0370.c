
int __fastcall CFF_Index_AllocAbsOffsetsFromDeltas(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_8;
  
  iVar1 = 0;
  *param_2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FT_Mem_AllocZero(&local_8);
    if (iVar1 == 0) {
      uVar3 = 0;
      iVar4 = 1;
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
        if (iVar2 == 0) {
          iVar2 = iVar4;
        }
        *(int *)(local_8 + uVar3 * 4) = *(int *)(param_1 + 0x14) + -1 + iVar2;
        uVar3 = uVar3 + 1;
        iVar4 = iVar2;
      } while (uVar3 <= *(uint *)(param_1 + 4));
      *param_2 = local_8;
    }
  }
  return iVar1;
}

