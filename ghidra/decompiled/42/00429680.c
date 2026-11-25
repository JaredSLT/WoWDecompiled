
void __fastcall STime_UnixSecondsToFileTime(uint param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  uVar1 = __allmul(param_1 + 0xb6109100,(0x49ef6eff < param_1) + '\x02',&DAT_00989680,0);
  *param_2 = uVar1;
  return;
}

