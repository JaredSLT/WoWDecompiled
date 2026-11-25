
undefined4 __fastcall Unit_C_Return1_NotDeadNoLootGuidClear(int *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = Unit_C_IsDeadForAnim();
  if ((((iVar3 == 0) && (iVar3 = (**(code **)(*param_1 + 0xa4))(), iVar3 != 9)) &&
      ((uVar1 = param_1[0x27a], (uVar1 & 0x2000) == 0 || ((uVar1 & 0x4000) == 0)))) &&
     ((((*(uint *)(param_1[0x46] + 0x40) & 0x2000) == 0 ||
       (*(float *)(param_1[0x46] + 0xa0) == DAT_007ffd74)) && ((uVar1 & 0xf) != 0)))) {
    cVar2 = Unit_C_Bit10At110A0OrQword1d28();
    if ((cVar2 != '\0') && (cVar2 = Unit_C_CanPlayLootAnim(), cVar2 != '\0')) {
      return 0;
    }
    if ((((*(int *)(param_1[0x44] + 0x228) == 0) && ((param_1[0x356] & 0x10400U) != 0x10400)) &&
        ((cVar2 = Guid_ReadQwordNonZero(), cVar2 == '\0' && (iVar3 = Unit_C_Return1IfNotCastOrRangedAnim(), iVar3 == 0)))) &&
       ((((param_1[0x350] != 2 || ((param_1[0x356] & 0x200U) == 0)) &&
         (iVar3 = (**(code **)(*param_1 + 0xa4))(), iVar3 == 0)) && (param_1[0x307] == 0)))) {
      return 1;
    }
  }
  return 0;
}

