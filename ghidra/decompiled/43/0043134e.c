
void __fastcall StoreBackptr_Obj8_Field24(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(*(int *)(param_1 + 8) + 0x24) = param_1;
  }
  return;
}

