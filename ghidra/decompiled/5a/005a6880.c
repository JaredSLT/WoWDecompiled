
void __thiscall Code_558bec66(ushort *param_1,byte param_2,byte param_3,byte param_4)

{
  *param_1 = ((param_2 & 0xfffe | 0xffe0) << 5 | param_3 & 0xfffc) << 2 | (ushort)(param_4 >> 1);
  return;
}

