
void Clear200Records_Via_ead10(void)

{
  int iVar1;
  
  iVar1 = 0x200;
  do {
    MinimapFrame_Step();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

