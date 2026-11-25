
void GameTooltip_ClearAnchorThenHide(void)

{
  GameTooltip_ApplyOwnerAnchor(0,0,0,0);
  CSimpleFrame_HideClearD4();
  return;
}

