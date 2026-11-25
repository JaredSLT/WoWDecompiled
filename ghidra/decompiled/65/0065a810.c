
void __fastcall StormLog_AppendTwoBytes(int param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)(param_1 + 0x124 + *(int *)(param_1 + 0x114));
  *puVar1 = DAT_0082edfc;
  *(undefined1 *)(puVar1 + 1) = DAT_0082edfe;
  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 2;
  return;
}

