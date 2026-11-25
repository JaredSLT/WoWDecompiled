
void Unit_C_BeginMode2Face(undefined4 param_1)

{
  char cVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  cVar1 = Unit_LocalInteractWorldReady();
  if (cVar1 != '\0') {
    local_18 = 0;
    local_14 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    Unit_C_StartInteractIfInRange(2,&local_18,&local_24,param_1);
  }
  return;
}

