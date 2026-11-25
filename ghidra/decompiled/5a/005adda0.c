
undefined4 Opcode65_WriteConsoleString(void)

{
  undefined1 local_104 [256];
  
  TheCStringReader(local_104,0x100);
  ConsoleClient_WriteLine();
  return 1;
}

