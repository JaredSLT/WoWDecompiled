
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDevice_StoreEd28Ed30ThenResize(undefined4 param_1,undefined4 param_2)

{
  _DAT_00c0ed28 = param_2;
  DAT_00c0ed30 = param_1;
  CGxDevice_ResizeThenDefaultWHStore27ec();
  return;
}

