
void __fastcall SetObjOff90_Bit3_FromArg(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x90) =
       (param_2 << 3 ^ *(uint *)(param_1 + 0x90)) & 8 ^ *(uint *)(param_1 + 0x90);
  return;
}

