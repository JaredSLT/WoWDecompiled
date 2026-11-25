
undefined4 * __thiscall Ctor_80af78_TradeSkillLine_Active71(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong lVar6;
  
  Unit_C_InitSlotsB6_HealthFlag2(param_2,param_3);
  puVar4 = param_1 + 0x39c;
  param_3 = 0x12a;
  do {
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    CGObject_C_SelfLink();
    puVar4 = puVar4 + 3;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  param_1[0x71b] = 0xffffffff;
  param_1[0x71c] = 0;
  TRADESKILLLINE_InitHashSlot();
  ZeroFourDwords_Slots0to3();
  param_1[0x71d] = &PTR_FUN_0080b044;
  param_1[0x721] = 0;
  if (param_1[0x71e] != 0xc) {
    TSExplicitList_TRADESKILLLINE_UnlinkAll();
    param_1[0x71e] = 0xc;
    TRADESKILLLINE_InitLinkSentinel();
  }
  param_1[0x726] = 0xffffffff;
  InitNode_Dddddddd_SelfLinkOr1();
  Code_8bc133c9();
  param_1[0x727] = &PTR_FUN_0080b034;
  param_1[0x72b] = 0;
  Player_RebindLearnedSpellBase(0xc);
  param_1[0x730] = 0xffffffff;
  param_1[0x732] = 0;
  param_1[0x733] = 0;
  param_1[0x731] = 0;
  Relink_ParamPlus4_SelfOr1();
  param_3 = 4;
  do {
    Crt_ZeroFourDwords();
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  iVar3 = param_1[0x39a];
  param_1[0x748] = 0;
  param_1[0x74a] = 0;
  param_1[0x74b] = 0;
  *(undefined1 *)(param_1 + 0x74c) = 0;
  lVar2 = *(longlong *)param_1[2];
  lVar6 = TheActivePlayerGetter();
  param_1[0x750] = *(undefined4 *)param_1[2];
  param_1[0x751] = ((undefined4 *)param_1[2])[1];
  *(undefined1 *)(param_1 + 0x752) = 1;
  param_1[0x74e] = -(uint)(lVar6 == lVar2) & 0x71;
  param_1[0x74f] = iVar3 + 0x4a8;
  *param_1 = &PTR_FUN_0080af78;
  if (DAT_00c0dee4 < (int)(uint)*(byte *)(param_1[0x44] + 0x78)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0dee0 + (uint)*(byte *)(param_1[0x44] + 0x78) * 4);
  }
  param_1[0x27] = *(undefined4 *)(iVar3 + 0x1c);
  lVar2 = *(longlong *)param_1[2];
  lVar6 = TheActivePlayerGetter();
  if (lVar6 == lVar2) {
    uVar5 = 0;
    do {
      puVar4 = (undefined4 *)(param_1[0x71a] + uVar5);
      if (puVar4 != (undefined4 *)0x0) {
        puVar1 = puVar4 + 1;
        *puVar1 = 0;
        puVar4[2] = 0;
        *puVar1 = puVar1;
        *puVar4 = 0;
        puVar4[2] = (uint)puVar1 | 1;
      }
      uVar5 = uVar5 + 0xc;
    } while (uVar5 < 0x2550);
  }
  return param_1;
}

