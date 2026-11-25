
void Unit_C_BeginClickMove(undefined4 param_1)

{
  char cVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  cVar1 = Unit_LocalInteractWorldReady();
  if (cVar1 != '\0') {
    local_18 = 0;
    local_14 = 0;
    Unit_C_StartInteractIfInRange(4,&local_18,param_1,0);
  }
  return;
}

