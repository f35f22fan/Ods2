#include <QGuiApplication>

#include <iostream>

#include "examples1.hh"
#include "examples2.hh"
#include "Invoice.hpp"

#include <ods/ods>

int main(int argc, char *argv[])
{
	QGuiApplication qapp(argc, argv);
	
	// SetColumnWidths();
	// ReadColumnWidths();
	
	// CreateFont();
	// ReadFont();
	
	// CreateColorsAndUnderline();
	// ReadColorsAndUnderline();
	
	// CellSpan();
	// ReadCellSpan();
	
	// CreatePercentage();
	// ReadPercentage();
	
	// CreateHAlignment();
	// ReadHAlignment();
	
	// CreateVAlignment();
	// ReadVAlignment();
	
	// CreateBorders();
	// ReadBorders();
	
	// CreateImage();
	// ReadImage();
	
	// CreateDate();
	// ReadDate();
	
	// CreateTime();
	// ReadTime();
	
	// CreateBoolean();
	// ReadBoolean();
	
	// CreateCurrency();
	// ReadCurrency();
	
	// CreateFormula();
	// ReadFormula();
	
	//CreateFormulaFunctions();
	
	GenTloo();
	
	// auto *invoice = new sample::Invoice();
	// ods::AutoDelete _(invoice);
	
	
	// CreateRowHeight();
	// ReadRowHeight();
	
	// CreateTextLineThrough();
	
	// CreatePageBreak();
	// ReadPageBreak();
	
	// TestBugDec2025();
	// GenerateFunctionsListForGitHub();
	
	return 0;
}
