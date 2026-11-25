
void __fastcall CSimpleTexture_EnqueueIfCc(int param_1)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    CSimpleFontBatch_AppendRecord(param_1);
  }
  return;
}

