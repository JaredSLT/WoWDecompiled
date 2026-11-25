
/* re-view.md: introduced as the function */

undefined4 * __fastcall Weather_Init(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0xf;
  *puVar1 = puVar1;
  param_1[0x10] = (uint)puVar1 | 1;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  puVar1 = param_1 + 0x12;
  *puVar1 = puVar1;
  param_1[0x13] = (uint)puVar1 | 1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_8 = param_1;
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x8c,&PTR_FUN_0082e200,0xffffffff,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = Grid25_CtorAllocFiveByFive();
  }
  param_1[0xd] = uVar3;
  CVar_find_or_insert(0,&DAT_00843068,Cvar_weatherDensity_StoreFloat,5,0,0);
  DAT_00c7b588 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  local_8 = (undefined4 *)0x0;
  iVar2 = SReg_LoadDwordOrParseSz(s_Internal_00833310,s_force_weather_type_on_00868580,0,&local_8);
  if (((iVar2 != 0) && (0 < (int)local_8)) && ((int)local_8 < 4)) {
    SetWeather(local_8,0x3f800000,0);
    DAT_00c7b584 = 1;
  }
  return param_1;
}

