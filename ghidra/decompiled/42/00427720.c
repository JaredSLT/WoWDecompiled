
void EventReg_TeardownAndFree(undefined4 param_1)

{
  EventReg_FreeChainsAt24And30();
  SMem3_FreeLockedAlways1(param_1,s___AUEventReg___00832eb0,0xfffffffe,0);
  return;
}

