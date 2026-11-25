
void __fastcall WEntity_MergeFlags90(int param_1,uint param_2,byte param_3)

{
  if ((param_3 & 1) != 0) {
    *(uint *)(param_1 + 0x90) =
         (param_2 * 4 ^ *(uint *)(param_1 + 0x90)) & 4 ^ *(uint *)(param_1 + 0x90);
  }
  if ((param_3 & 2) != 0) {
    *(uint *)(param_1 + 0x90) =
         *(uint *)(param_1 + 0x90) ^ (~param_2 << 9 ^ *(uint *)(param_1 + 0x90)) & 0x400;
  }
  if ((param_3 & 4) != 0) {
    *(uint *)(param_1 + 0x90) =
         (param_2 << 7 ^ *(uint *)(param_1 + 0x90)) & 0x200 ^ *(uint *)(param_1 + 0x90);
  }
  if ((param_3 & 8) != 0) {
    *(uint *)(param_1 + 0x90) =
         (param_2 << 10 ^ *(uint *)(param_1 + 0x90)) & 0x2000 ^ *(uint *)(param_1 + 0x90);
  }
  return;
}

