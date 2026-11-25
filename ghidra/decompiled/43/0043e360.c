
void __fastcall NETSELSOCKPTR_InsertAppend0Maybe1(int param_1)

{
  NETSELSOCKPTR_InsertKeyRehash13(param_1);
  AppendUniqueIdToStride104Slot(param_1,0);
  if (((*(uint *)(param_1 + 0x70) & 1) == 0) && (*(uint *)(param_1 + 0x70) != 0)) {
    AppendUniqueIdToStride104Slot(param_1,1);
  }
  return;
}

