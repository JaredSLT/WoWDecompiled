
void luaH_SetNumKeyIfGetnumNil(int param_1)

{
  undefined *puVar1;
  undefined4 local_14;
  undefined4 local_10;
  double local_c;
  
  puVar1 = (undefined *)luaH_getnum();
  if (puVar1 == &DAT_00811bc0) {
    local_c = (double)param_1;
    local_14 = 3;
    local_10 = DAT_00ceeac0;
    luaH_set(&local_14);
  }
  return;
}

