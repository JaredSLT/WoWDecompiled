
uint * __fastcall EvtMessage_Alloc(uint param_1)

{
  uint local_c;
  uint *local_8;
  
  if (param_1 < 5) {
    param_1 = 4;
  }
  param_1 = param_1 + 0x10;
  if (DAT_00883f7c < param_1) {
    local_8 = (uint *)(**(code **)(DAT_00883f64 + 8))
                                (param_1,&local_c,s___AUEvtMessage___00832dc8,0xfffffffe);
  }
  else {
    CasPop_TakeHeadStoreFields(&local_8,&local_c,s___AUEvtMessage___00832dc8,0xfffffffe);
    if (local_c < param_1) {
      local_8 = (uint *)(**(code **)(DAT_00883f64 + 0xc))
                                  (local_8,param_1,&local_c,s___AUEvtMessage___00832dc8,0xfffffffe);
    }
  }
  if (local_8 == (uint *)0x0) {
    uRam00000000 = local_c;
    return (uint *)0x0;
  }
  local_8[1] = 0;
  local_8[2] = 0;
  *local_8 = local_c;
  return local_8;
}

