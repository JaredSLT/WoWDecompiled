
void __fastcall STime_AddSecondsToFileTime(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == (uint *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  uVar2 = (uint)((ulonglong)param_2 * 10000000);
  uVar1 = *param_1;
  *param_1 = uVar1 + uVar2;
  param_1[1] = param_1[1] + (int)((ulonglong)param_2 * 10000000 >> 0x20) + (uint)CARRY4(uVar1,uVar2)
  ;
  return;
}

