
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 horizonfarclip_Set(undefined4 param_1)

{
  float10 fVar1;
  undefined1 local_108 [256];
  float local_8;
  
  local_8 = _DAT_00c7b498 + _DAT_00810228;
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  if (((float10)local_8 <= fVar1) && ((float)fVar1 <= _DAT_00810224)) {
    horizonfarclip_StoreValue((float)fVar1);
    return 1;
  }
  SStr_PrintfVaStack(local_108,0x100,s_HorizonFarClip_must_be_in_range___00869db0,(double)local_8,0,
               0x40a08000);
  ConsoleClient_WriteLine();
  return 0;
}

