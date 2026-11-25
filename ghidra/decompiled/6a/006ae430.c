
void unlink_DAT_00ca8390_clear_pair(void)

{
  int *piVar1;
  
  if (DAT_00ca8390 != 0) {
    if (((DAT_00ca8394 & 1) == 0) && (DAT_00ca8394 != 0)) {
      piVar1 = (int *)((int)&DAT_00ca8390 + (DAT_00ca8394 - *(int *)(DAT_00ca8390 + 4)));
    }
    else {
      piVar1 = (int *)(DAT_00ca8394 & 0xfffffffe);
    }
    *piVar1 = DAT_00ca8390;
    *(uint *)(DAT_00ca8390 + 4) = DAT_00ca8394;
    DAT_00ca8390 = 0;
    DAT_00ca8394 = 0;
  }
  return;
}

