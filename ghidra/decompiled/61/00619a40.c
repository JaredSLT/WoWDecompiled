
void __fastcall Movement_ClearRoot(int param_1)

{
  Movement_ClearRoot1000MaybeFall(1);
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) != 0) {
    Object_RelinkNodeAt118();
    return;
  }
  return;
}

