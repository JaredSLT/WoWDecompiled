
/* re-ui.md: introduced as the function */

undefined4 __fastcall ReUi_TickThenFlushMoveKeys(undefined4 param_1)

{
  Client_GetTickPtr(param_1);
  InputControl_FlushMoveKeysIfArg10Zero(param_1);
  return 1;
}

