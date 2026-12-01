#include "sshighlighter_bridge.h"

// This file is the ONLY place that should ever need to know about
// SemanticSyntaxHighlighter's actual API. Everything else in this framework
// only deals in scope::scope_t / std::map<size_t, scope::scope_t>, so the
// core stays exactly as portable as it already is across the Nova, Sublime
// and Zed ports.
//
// Still needed to finish this file:
//   1. However the core is invoked per line today (function name + args) —
//      most likely takes a QString in the Qt build; here it'll be a
//      std::string since this framework has no Qt dependency.
//   2. However it reports results: presumably a list of
//      [start, length, TokenStyle-or-similar tag] ranges, mirroring what
//      highlightBlock()/setFormat() consumes today — NOT a scope_t, since
//      scope_t is a TextMate-only concept.
//   3. A stable string per semantic tag/TokenStyle to use as the pushed
//      scope atom (e.g. "meta.semantic.function-call",
//      "meta.semantic.macro-expansion") — these become real .tmTheme
//      selectors, so naming them TextMate-scope-style now saves a rename
//      later when you write the matching theme.
//
// Once that's in hand, the body below becomes: run the core over lineText,
// walk its result ranges, and for each one push_scope() the matching atom
// onto whatever grammarScopes already had at that offset.

namespace sshighlighter
{
	std::map<size_t, scope::scope_t> refine (std::string const& lineText,
	    std::map<size_t, scope::scope_t> const& grammarScopes)
	{
		// Passthrough for now — grammar scopes flow through unmodified until
		// the core is wired in above.
		return grammarScopes;
	}

} /* sshighlighter */
