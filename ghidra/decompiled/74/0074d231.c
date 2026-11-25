
undefined4
D3DXQuaternionSquad(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,float param_6)

{
  undefined1 auStack_24 [16];
  undefined1 auStack_14 [16];
  
  thunk_D3DX_ApplyDisablePSGPThenIndirect(auStack_24,param_2,param_5,param_6);
  thunk_D3DX_ApplyDisablePSGPThenIndirect(auStack_14,param_3,param_4,param_6);
  param_6 = (1.0 - param_6) * param_6;
  thunk_D3DX_ApplyDisablePSGPThenIndirect(param_1,auStack_24,auStack_14,param_6 + param_6);
  return param_1;
}

