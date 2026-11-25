
void AreaPOI_ReturnRowThree(void)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    AreaPOI_ReturnRow();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

