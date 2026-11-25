
void __fastcall Nameplate_UpdateLevel(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_28 [32];
  int local_8;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar5,uVar6);
  if (iVar2 != 0) {
    local_8 = iVar2;
    iVar3 = Nameplate_ShownLevel();
    iVar4 = Unit_C_CreatureLevel();
    if (iVar4 == 3) {
      *(undefined4 *)(*(int *)(param_1 + 0x500) + 0xc4) = 0;
      CScriptRegion_UnlinkIfFieldC8();
      *(undefined4 *)(*(int *)(param_1 + 0x4f4) + 0xc4) = 1;
      CScriptRegion_LinkIfC4AndParentD4();
    }
    else {
      iVar4 = Unit_C_ReactionTowardUnit(iVar2);
      if ((iVar4 < 2) && (cVar1 = Player_C_UnitIsGray(), iVar2 = local_8, cVar1 != '\0')) {
        *(undefined4 *)(*(int *)(param_1 + 0x500) + 0xc4) = 1;
        CScriptRegion_LinkIfC4AndParentD4();
        *(undefined4 *)(*(int *)(param_1 + 0x4f4) + 0xc4) = 0;
        CScriptRegion_UnlinkIfFieldC8();
      }
      else {
        iVar4 = Unit_C_ReactionTowardUnit(iVar2);
        if ((iVar4 < 2) && (*(int *)(*(int *)(iVar2 + 0x110) + 0x70) <= iVar3 + -10)) {
          *(undefined4 *)(*(int *)(param_1 + 0x500) + 0xc4) = 0;
          CScriptRegion_UnlinkIfFieldC8();
          *(undefined4 *)(*(int *)(param_1 + 0x4f4) + 0xc4) = 1;
          CScriptRegion_LinkIfC4AndParentD4();
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x500) + 0xc4) = 1;
          CScriptRegion_LinkIfC4AndParentD4();
          *(undefined4 *)(*(int *)(param_1 + 0x4f4) + 0xc4) = 0;
          CScriptRegion_UnlinkIfFieldC8();
        }
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x500) + 0xc4) != 0) {
      uVar6 = Nameplate_LevelDiffColor();
      GfxColorTex_ApplyRgbaIfChanged(uVar6);
      SStr_PrintfVaStack(local_28,0x20,&DAT_00835154,iVar3);
      CSimpleFontString_SetText(local_28,1);
    }
  }
  return;
}

