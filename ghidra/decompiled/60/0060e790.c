
void __thiscall Unit_C_BeginInput100000Move(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  uVar3 = 1;
  uVar2 = 0x100000;
  uVar4 = param_2;
  Client_GetTickPtr(0x100000,1,param_2,0);
  Player_C_MoveClickCancelsSpell(uVar2,uVar3,uVar4,uVar5);
  Client_GetTickPtr(param_1);
  iVar1 = InputControl_UnitAcceptsMove(param_1);
  if (iVar1 != 0) {
    DAT_00c4da48 = DAT_00c4da48 | 1;
    Unit_C_EndLootThenInsertMoveFlag(param_2,1);
    DAT_00c4da48 = DAT_00c4da48 & 0xfffffffe;
  }
  return;
}

