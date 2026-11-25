
/* re-ui.md: introduced as the function */

undefined4 __fastcall ScreenRoot_AccumulateMouse400500cb(int param_1)

{
  if (*(int *)(param_1 + 8) == 0x400500cb) {
    Client_GetTickPtr(param_1);
    InputControl_AccumulateMouse(param_1);
    return 1;
  }
  return 0;
}

