
void Unit_C_SendActiveMove(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = Movement_GetTime300(param_1,0,0);
  Unit_C_SendMoveStoreC70ThenFanIn(uVar1,param_1,uVar2,uVar3);
  return;
}

