
undefined4 SEvt_RemoveStormMsgs(undefined4 param_1)

{
  SEvt_RemoveOrFreePair(0x534d5348,param_1);
  SEvt_RemoveOrFreePair(0x534d5349,param_1);
  SEvt_RemoveOrFreePair(0x534d534a,param_1);
  SEvt_RemoveOrFreePair(0x534d534b,param_1);
  SEvt_RemoveOrFreePair(0x534d5347,param_1);
  return 1;
}

