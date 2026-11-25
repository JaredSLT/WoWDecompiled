
void Contour_BuildLinkAndSortGroups(void)

{
  Contour_BuildModePairBandRecords();
  Contour_LinkClosestOppositeRecords();
  MulFix_InsertSortSpanGroups();
  return;
}

