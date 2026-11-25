
int __thiscall Player_SpellbookTabHeader(int param_1,int param_2)

{
  if ((param_2 != 0) && (param_2 < 4)) {
    return (param_2 + 0x1cd) * 0x10 + param_1;
  }
  return 0;
}

