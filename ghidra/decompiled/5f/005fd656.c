
undefined4 __fastcall ReturnOneWhenField350Not2AndField307Zero(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  undefined4 in_EAX;
  char cVar7;
  int iVar6;
  int unaff_ESI;
  byte in_CF;
  
  iVar6 = param_2 + unaff_ESI + (uint)in_CF;
  pbVar1 = (byte *)((int)param_1 + 0x44005fd5);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_1;
  cVar7 = (char)((uint)iVar6 >> 8);
  *(char *)(param_3 + -0x36ffa02b) = *(char *)(param_3 + -0x36ffa02b) + cVar7;
  cVar5 = (char)iVar6;
  pcVar2 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             (ushort)(byte)(((char)((uint)in_EAX >> 8) * '_' -
                                            CARRY1(bVar3,(byte)param_1)) + cVar5 + cVar7)) +
                   0x56909090);
  *pcVar2 = *pcVar2 + cVar5;
  iVar6 = Unit_C_IsDeadForAnim();
  if ((((iVar6 == 0) && (iVar6 = (**(code **)(*param_1 + 0xa4))(), iVar6 != 9)) &&
      ((uVar4 = param_1[0x27a], (uVar4 & 0x2000) == 0 || ((uVar4 & 0x4000) == 0)))) &&
     ((((*(uint *)(param_1[0x46] + 0x40) & 0x2000) == 0 ||
       (*(float *)(param_1[0x46] + 0xa0) == DAT_007ffd74)) && ((uVar4 & 0xf) != 0)))) {
    cVar5 = Unit_C_Bit10At110A0OrQword1d28();
    if ((cVar5 != '\0') && (cVar5 = Unit_C_CanPlayLootAnim(), cVar5 != '\0')) {
      return 0;
    }
    if ((((*(int *)(param_1[0x44] + 0x228) == 0) && ((param_1[0x356] & 0x10400U) != 0x10400)) &&
        ((cVar5 = Guid_ReadQwordNonZero(), cVar5 == '\0' && (iVar6 = Unit_C_Return1IfNotCastOrRangedAnim(), iVar6 == 0)))) &&
       ((((param_1[0x350] != 2 || ((param_1[0x356] & 0x200U) == 0)) &&
         (iVar6 = (**(code **)(*param_1 + 0xa4))(), iVar6 == 0)) && (param_1[0x307] == 0)))) {
      return 1;
    }
  }
  return 0;
}

