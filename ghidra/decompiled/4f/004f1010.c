
uint __fastcall Macro_InsertNodeAndRebind(char *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar2 = (uint)(param_5 != 0);
    if ((uint)(&DAT_00bdcc00)[uVar2] < 0x12) {
      if (0x11 < *(uint *)(&DAT_00bdcd04 + uVar2 * 4)) {
        param_4 = 1;
      }
      uVar5 = *(int *)(&DAT_00bdcbec + uVar2 * 4) + 1;
      *(uint *)(&DAT_00bdcbec + uVar2 * 4) = uVar5;
      if (DAT_00bdcc5c == 0xffffffff) {
        DAT_00bdcc5c = 3;
        TSExplicitList_MACRONODE_SetCount(4);
        uVar6 = 0;
        iVar7 = 0;
        do {
          puVar1 = (undefined4 *)(iVar7 + DAT_00bdcc54);
          if (*(int *)(iVar7 + DAT_00bdcc54) != 4) {
            while ((uVar3 = puVar1[2], (uVar3 & 1) == 0 && (uVar3 != 0))) {
              TSExplicitList_MACRONODE_PtrFromOffset(uVar3);
              TSExplicitList_MACRONODE_DetachNode();
            }
            *puVar1 = 4;
            BindingFile_InitMacroSentinel();
          }
          uVar6 = uVar6 + 1;
          iVar7 = iVar7 + 0xc;
        } while (uVar6 <= DAT_00bdcc5c);
      }
      uVar6 = DAT_00bdcc5c & uVar5;
      if (DAT_00bdcc5c < 0x1fff) {
        if (DAT_00bdcc48 < 4) {
          DAT_00bdcc48 = 0;
        }
        else {
          DAT_00bdcc48 = DAT_00bdcc48 - 3;
        }
        uVar3 = *(uint *)(uVar6 * 0xc + 8 + DAT_00bdcc54);
        if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
          uVar3 = 0;
        }
        while( true ) {
          if (((uVar3 & 1) != 0) || (uVar3 == 0)) goto LAB_004f119a;
          DAT_00bdcc48 = DAT_00bdcc48 + 1;
          if (0xd < DAT_00bdcc48) break;
          iVar7 = TSExplicitList_MACRONODE_PtrFromOffset(uVar3);
          uVar3 = *(uint *)(iVar7 + 4);
        }
        DAT_00bdcc48 = 0;
        MacroNodeList_ResizeToCountAndSentinel4(DAT_00bdcc5c * 2 + 2);
        uVar6 = DAT_00bdcc5c & uVar5;
      }
LAB_004f119a:
      puVar4 = (uint *)(**(code **)(DAT_00bdcc38 + 4))(DAT_00bdcc54 + uVar6 * 0xc,0,0);
      if (puVar4 == (uint *)0x0) {
        piVar8 = (int *)&DAT_00bdcc40;
      }
      else {
        piVar8 = (int *)(DAT_00bdcc3c + (int)puVar4);
      }
      if (*piVar8 != 0) {
        TSExplicitList_MACRONODE_DetachNode();
      }
      *piVar8 = (int)DAT_00bdcc40;
      piVar8[1] = *(int *)((int)DAT_00bdcc40 + 4);
      *(uint **)((int)DAT_00bdcc40 + 4) = puVar4;
      DAT_00bdcc40 = piVar8;
      *(undefined1 *)(puVar4 + 5) = param_4._3_1_;
      *puVar4 = uVar5;
      puVar4[6] = uVar5;
      puVar4[7] = uVar2;
      puVar4[8] = param_4;
      SStr_CopyCapped(puVar4 + 9,param_1,0x40);
      if (param_2 != 0) {
        SStr_CopyCapped(puVar4 + 0x19,param_2,0x100);
      }
      if (param_3 != 0) {
        Binding_CopyWalkUtf8Term164();
      }
      Macro_BindSlashCastSpell();
      (&DAT_00bdcc00)[uVar2] = (&DAT_00bdcc00)[uVar2] + 1;
      if (param_4 == 0) {
        *(int *)(&DAT_00bdcd04 + uVar2 * 4) = *(int *)(&DAT_00bdcd04 + uVar2 * 4) + 1;
      }
      DAT_00bdcbf8 = 1;
      Macro_RebuildSortedSlotTable();
      return uVar5;
    }
  }
  return 0;
}

