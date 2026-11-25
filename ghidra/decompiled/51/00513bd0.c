
undefined4 InputControl_ClickMove(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  iVar3 = Player_C_CheckActionMode();
  if ((iVar3 != 0) &&
     (piVar4 = (int *)TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x75), piVar4 != (int *)0x0)) {
    iVar3 = Spell_C_GetCastSpellId();
    if ((iVar3 != 0) &&
       ((((cVar2 = IsTargeting(), cVar2 == '\0' && (-1 < iVar3)) && (iVar3 <= DAT_00c0d78c)) &&
        ((iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0 &&
         ((*(byte *)(iVar3 + 0x54) & 1) != 0)))))) {
      AbortCast(0x1c);
    }
    uVar6 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar5,uVar6);
    if (iVar3 != 0) {
      iVar1 = *(int *)(*(int *)(iVar3 + 0x110) + 0x228);
      if ((((iVar1 != 0) && (-1 < iVar1)) &&
          ((iVar1 <= DAT_00c0d78c &&
           (((iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0 &&
             ((*(byte *)(iVar1 + 0x5c) & 8) != 0)) && (**(int **)(iVar3 + 8) == DAT_00c4da98))))))
         && ((*(int **)(iVar3 + 8))[1] == DAT_00c4da9c)) {
        SendU32_Opcode013b();
      }
    }
    if ((((0 < *(int *)(piVar4[0x44] + 0x40)) &&
         ((*(int *)(piVar4[0x46] + 0xa4) == 0 ||
          ((*(byte *)(*(int *)(piVar4[0x46] + 0xa4) + 0x18) & 4) != 0)))) &&
        (0 < *(int *)(piVar4[0x44] + 0x40))) &&
       ((((*(uint *)(piVar4[0x46] + 0x40) & 0x1200) == 0 &&
         (*(char *)(piVar4[0x44] + 0x210) != '\a')) &&
        (cVar2 = CurrentAnim_RowBit7BelowCf(), uVar6 = DAT_00cf0bc8, cVar2 == '\0')))) {
      iVar3 = (**(code **)(*piVar4 + 0xa4))();
      if (iVar3 != 0) {
        Unit_C_IfPlayerForwardEd430(0);
      }
      if ((*(uint *)(piVar4[2] + 8) >> 4 & 1) != 0) {
        CLEARED_AFK(0);
      }
      Unit_C_ClickMoveOrOpcode171(uVar6);
    }
  }
  return 0;
}

