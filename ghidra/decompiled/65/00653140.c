
int __fastcall SFile_SignatureRecordAt(int param_1,int param_2)

{
  return *(int *)(*(int *)(param_1 + 0x294) + 0xc + param_2 * 0x10) * 0x2c +
         *(int *)(param_1 + 0x290);
}

