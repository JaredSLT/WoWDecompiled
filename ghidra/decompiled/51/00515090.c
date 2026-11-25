
void __thiscall
Player_C_MoveClickCancelsSpell(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if (param_3 == 0) {
    iVar3 = InputControl_ClearFlagMask(param_2,param_4,param_5);
  }
  else {
    iVar3 = InputControl_SetFlagMask(param_2,param_4);
  }
  if (iVar3 != 0) {
    if ((param_3 != 0) &&
       (((param_2 & 0x10f0) != 0 ||
        ((((param_2 & 3) != 0 && ((*(uint *)(param_1 + 4) & 1) != 0)) &&
         ((*(uint *)(param_1 + 4) & 2) != 0)))))) {
      iVar3 = Spell_C_GetCastSpellId();
      if (iVar3 != 0) {
        cVar2 = IsTargeting();
        if (((cVar2 == '\0') && (-1 < iVar3)) &&
           ((iVar3 <= DAT_00c0d78c &&
            ((iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0 &&
             ((*(byte *)(iVar3 + 0x54) & 1) != 0)))))) {
          AbortCast(0x1c);
        }
      }
      uVar5 = 0x90;
      uVar4 = TheActivePlayerGetter(0x90);
      iVar3 = TheTypedLookup(uVar4,uVar5);
      if (iVar3 != 0) {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x110) + 0x228);
        if (((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0d78c)) &&
            ((iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0 &&
             ((*(byte *)(iVar1 + 0x5c) & 8) != 0)))) &&
           ((**(int **)(iVar3 + 8) == DAT_00c4da98 && ((*(int **)(iVar3 + 8))[1] == DAT_00c4da9c))))
        {
          SendU32_Opcode013b();
        }
      }
    }
    InputControl_FlushMoveKeys(param_4,1);
  }
  return;
}

