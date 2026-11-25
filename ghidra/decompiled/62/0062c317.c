
void __fastcall UnitCombatLog_Step_4(int *param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  char *pcVar7;
  uint unaff_EBX;
  byte in_CF;
  float10 fVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined1 auStack_850 [2048];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  int iStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  int iStack_1c;
  int *piStack_18;
  char cStack_11;
  
  cVar2 = (char)in_EAX + -0x3d +
          (CARRY4(unaff_EBX,in_EAX) || CARRY4(unaff_EBX + in_EAX,(uint)in_CF));
  piVar3 = (int *)CONCAT31((int3)(in_EAX >> 8),cVar2);
  *(char *)param_1 = (char)*param_1 + cVar2;
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *(char *)param_1 = (char)*param_1 + cVar2;
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  *(char *)piVar3 = (char)*piVar3 + cVar2;
  *(char *)param_1 = (char)*param_1 + cVar2;
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *(char *)piVar3 = (char)*piVar3 + cVar2;
  *(char *)piVar3 = (char)*piVar3 + cVar2;
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &DAT_00882748;
    }
    uStack_28 = *(undefined4 *)param_1[2];
    uStack_24 = ((undefined4 *)param_1[2])[1];
    iStack_1c = param_2;
    piStack_18 = param_1;
    iStack_38 = Player_C_CombatLogRelation();
    piVar3 = (int *)TheTypedLookup(uStack_28,uStack_24,0x152);
    if (piVar3 != (int *)0x0) {
      StormHashC4edb0_FindEqualName();
      fVar8 = (float10)UnitCombatLog_C_RelationRange();
      fStack_20 = (float)fVar8;
      uVar12 = 0x90;
      uVar9 = TheActivePlayerGetter(0x90);
      piVar4 = (int *)TheTypedLookup(uVar9,uVar12);
      if (piVar4 != (int *)0x0) {
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(auStack_50);
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x14))(auStack_44);
        C3Vector_StoreXYZ(*pfVar6 - *pfVar5,pfVar6[1] - pfVar5[1],pfVar6[2] - pfVar5[2]);
        if (((((fStack_2c * fStack_2c + fStack_30 * fStack_30 + fStack_34 * fStack_34 <
                fStack_20 * fStack_20) && (piStack_18 = (int *)Object_C_GetNameOrUnknown(0), -1 < iStack_1c)) &&
             (iStack_1c <= DAT_00c0d78c)) &&
            ((iVar1 = *(int *)(DAT_00c0d788 + iStack_1c * 4), iVar1 != 0 &&
             ((*(uint *)(iVar1 + 0x18) & 0x180) == 0)))) &&
           (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')) {
          iStack_1c = iVar1;
          cStack_11 = Unit_C_IsActivePlayer();
          UnitCombatLog_C_Field18Bit4();
          uVar12 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
          pcVar7 = (char *)FrameScript_GetText(0);
          if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
            if (cStack_11 == '\0') {
              SStr_PrintfVaStack(auStack_850,0x800,pcVar7,piStack_18,uVar12,param_3);
            }
            else {
              SStr_PrintfVaStack(auStack_850,0x800,pcVar7,uVar12,param_3);
            }
            if ((iStack_38 == 0) || (iStack_38 == 1)) {
              puVar11 = auStack_850;
              puVar10 = &DAT_0082e280;
              uVar12 = 0x50;
            }
            else {
              puVar11 = auStack_850;
              puVar10 = &DAT_0082e280;
              uVar12 = UnitCombatLog_C_HarmfulSpellChannel(&DAT_0082e280,puVar11);
            }
            UnitCombatLog_C_PostUnlessType5e(uVar12,puVar10,puVar11);
            RetOnly_310();
            return;
          }
          UnitCombatLog_C_WarnStringfileMiss();
        }
      }
    }
  }
  return;
}

