
void ItemTextFrame_LoadPrevPage(void)

{
  if (((DAT_00bc3fa0 != 0 || DAT_00bc3fa4 != 0) && (DAT_00bc3fbc == 0)) && (DAT_00bc3fc4 != 0)) {
    DAT_00bc3fc4 = DAT_00bc3fc4 + -1;
    ItemTextFrame_Load8000();
    return;
  }
  return;
}

