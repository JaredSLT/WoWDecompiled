
void Unit_C_ClearInputSwim(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = 0x200000;
  Client_GetTickPtr(0x200000,0,param_1,0);
  Player_C_MoveClickCancelsSpell(uVar1,uVar2,param_1,uVar3);
  return;
}

