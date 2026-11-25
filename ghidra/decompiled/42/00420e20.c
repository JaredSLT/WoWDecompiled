
/* loop.md: step in a fixed order */

undefined4 __fastcall Loop_StampTickAndDispatchIfClear(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x44) & 1) != 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 1;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  Dispatch(0);
  return 1;
}

