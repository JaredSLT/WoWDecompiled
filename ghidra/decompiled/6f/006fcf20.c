
void lparser_block(void)

{
  lparser_enterblock(0);
  lparser_chunk();
  lparser_leaveblock();
  return;
}

