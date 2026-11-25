
undefined4 __fastcall
EightByteReader_TypedLookup_0x197b_Return1(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte in_AL;
  int iVar7;
  byte bVar8;
  byte bVar9;
  int unaff_EBX;
  uint *unaff_ESI;
  uint *unaff_retaddr;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  uint uVar3;
  
  *(char *)(param_1 + -0x7f84ffa2) = *(char *)(param_1 + -0x7f84ffa2) + '^';
  bVar9 = (byte)unaff_EBX;
  pcVar2 = (code *)*unaff_ESI;
  uVar3 = *unaff_ESI;
  *unaff_ESI = (uVar3 - 0x5e8107) - (uint)CARRY1(in_AL,bVar9);
  *unaff_ESI = (*unaff_ESI - 0x5e82b2) -
               (uint)(pcVar2 < SpellLog_HandleExtraAttacks || uVar3 - 0x5e8107 < (uint)CARRY1(in_AL,bVar9));
  pbVar1 = (byte *)(unaff_EBX + 0x1005e83);
  bVar8 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar9;
  uVar3 = *unaff_retaddr;
  uVar4 = *unaff_retaddr;
  *unaff_retaddr = (uVar4 + 0x1d) - (uint)CARRY1(bVar8,bVar9);
  *unaff_retaddr =
       *unaff_retaddr - (uint)(uVar3 < 0xffffffe3 || uVar4 + 0x1d < (uint)CARRY1(bVar8,bVar9));
  bVar8 = (byte)param_1 | *param_2 | *param_2 | *param_2;
  *(int *)param_2 = *(int *)param_2 + CONCAT31((int3)((uint)param_1 >> 8),bVar8);
  *param_2 = *param_2 |
             ((((bVar8 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2
                 | *param_2 | *param_2) + *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2) +
               *param_2 | *param_2 | *param_2 | *param_2 | *param_2) + *param_2 | *param_2 |
              *param_2 | *param_2 | *param_2 | *param_2) + *param_2 | *param_2 | *param_2 | *param_2
             | *param_2;
  uStack_8 = 0;
  uStack_4 = 0;
  TheEightByteReader(&uStack_8);
  uStack_18 = uStack_8;
  uStack_14 = uStack_4;
  uStack_8 = 0;
  uStack_4 = 0;
  TheEightByteReader(&uStack_8);
  uStack_10 = uStack_8;
  uStack_c = uStack_4;
  uStack_4 = 0;
  CDataStore_ReadU32(&uStack_4);
  param_5 = 0;
  CDataStore_ReadU32(&param_5);
  uVar6 = uStack_4;
  uVar5 = param_5;
  UnitCombatLog_C_LogDamageShield(uStack_4,param_5);
  iVar7 = TheTypedLookup(uStack_10,uStack_c,0x197b);
  if (iVar7 != 0) {
    Unit_C_SubmitCombatNumber(&uStack_18,uVar6,0,0);
  }
  UnitCombatLog_EmitHitModifierFwd(uVar5,0);
  return 1;
}

