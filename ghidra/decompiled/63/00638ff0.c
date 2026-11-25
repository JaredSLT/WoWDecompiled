
void ConsoleClient_RebuildEvenLineChain(void)

{
  uint uVar1;
  
  if (((DAT_00c4e9ac & 1) != 0) || (uVar1 = DAT_00c4e9ac, DAT_00c4e9ac == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    ConsoleClient_RebuildLineGxString();
  }
  return;
}

