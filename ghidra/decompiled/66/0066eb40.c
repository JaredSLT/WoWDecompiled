
void __thiscall
SBigPair_LoadTwoSpans(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  thunk_LimbVec_LoadLittleEndianBytes(*param_1,param_2,param_3);
  thunk_LimbVec_LoadLittleEndianBytes(param_1[1],param_4,param_5);
  return;
}

