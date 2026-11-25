
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Unit_C_HoldInteractFacing(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 1;
  uVar1 = 0x800000;
  _DAT_00c4d8c4 = param_2;
  Client_GetTickPtr(0x800000,1,param_1,0);
  Player_C_MoveClickCancelsSpell(uVar1,uVar2,param_1,uVar3);
  return;
}

