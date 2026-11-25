
/* re-data.md: introduced as the function */

undefined4 NameCache_ReadGuidAndDispatch(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  NameCache_ReleaseByGuidPair_Flag181(local_c,local_8);
  return 1;
}

